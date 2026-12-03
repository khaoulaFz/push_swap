#include "headerfile.h"
int check_duplicates(char *s, int pos)
{
	int	i;
	while(s[i])
	{
		if(s[i] == s[pos])
			return (0);
		i++;
	}
	return (1);
}
int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while(s && s[i])
		i++;
	return (i);
}
// check if the format is valid 
int check_format(char *av)
{

    int count;
    int i;
    count = 0;
    i = 0;
    while(av[i])
    {
        while(av[i] == ' ')
            i++;
        if(av[i] == '\0')
            return (0);
        if(av[i] == '-' || av[i] == '+')
            i++;
        if(!(av[i] >= '0' && av[i] <= '9'))
            return(0);
        while(av[i] >= '0' && av[i] <= '9')
            i++;
    }
    return(1);
}
// convert from a char to an integer 
int	ft_atoi(char *str)
{
	int	i;
	int	sign;
    long result;

	i = 0;
	sign = 1;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
        result = result * 10 + (str[i] - '0');
		i++;
	}
    return (result * sign);
}
void free_node(t_list **head)
{
    t_list *tmp;
    
   
    while(*head != NULL)
    {
        tmp = (*head)->next;
        free(*head);
        *head = tmp;
    }
}
char	*ft_strjoin(char *s1, char *s2)
{
	int	s1_len;
	int	s2_len;
	char *joined;
	int	i;

	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	joined = malloc(s1_len + s2_len + 2);
	if(!joined)
		return (NULL);
	i = 0;
	while(s1 && *s1)
	{
		joined[i] = *s1;
		i++;
		s1++;
	}
	if(i != 0)
	{
		joined[i] = ' ';
		i++;

	}
	while(s2 && *s2)
	{
		joined[i] = *s2;
		i++;
		s2++;
	}
	joined[i] = '\0';
	return (joined);
}
int main(int argc, char **argv)
{
    int	i;
	int	valid_format;
	char *joined;
	char *tmp;
	char **tab;
	int k;
	int nbr;
	t_list *stack_a;
	t_list *node;

	valid_format = 1;
	joined = NULL;
	stack_a = NULL;
	if (argc == 1)
		return (0);
	i = 1;
	while(i < argc)
	{
		if(!(check_format(argv[i])))
		{
			valid_format = 0;
			return (0);
		}
		i++;
	}
	if(valid_format)
	{
		i = 1;
		while(i < argc)
		{
			tmp = ft_strjoin(joined, argv[i]);
			if(!tmp)
			{
				free(joined);
				return (0);
			}
			free(joined);
			joined = tmp;
			i++;
		}
		tab = split_num(joined);
		k = 0;
		while(tab[k])
		{
			nbr = ft_atoi(tab[k]);
			node = create_node(nbr);
			if(!node)
			{
				free_node(&stack_a);
				return(0);
			}
			add_back(&stack_a, node);
			k++;
		}	
		while(stack_a ->next != NULL)
		{
			printf("%d\n", stack_a->nbr);
			stack_a = stack_a->next;
		}	
	}  
}