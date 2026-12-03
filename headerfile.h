#include<stdlib.h>
#include<stdio.h>
#include<unistd.h>


typedef struct s_list
{
    int             nbr;
    struct s_list   *next;
}   t_list;

int ft_strlen(char *s);
int count_words(char *av);
char *ft_strncpy(char *dest, char *src, int n);
char **split_num(char *av);
int check_format(char *av);
int	ft_atoi(char *str);
void add_back(t_list **head, t_list *new);
t_list *create_node(int nbr);