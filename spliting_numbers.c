#include "headerfile.h"
int count_words(char *av)
{
    int i;
    int count;

    i = 0;
    count = 0;
    while(av[i])
    {
        if((i == 0 || av[i - 1] == ' ') && av[i] != ' ')
            count++;
        i++;
    }
    return (count);
} 
char *ft_strncpy(char *dest, char *src, int n)
{
    int i = 0;
    while(*src && i < n)
    {
        dest[i] = *src;
        src++;
        i++;
    }
    dest[i] = '\0';
    return (dest);
}

char **split_num(char *av)
{
    int w_count;
    char **tab;
    char *nbr;
    int i;
    int count;
    int k;
    char *start;

    w_count = count_words(av);
    tab = malloc((w_count + 1) * sizeof(char *));
    if(!tab)
        return (NULL);
    tab[w_count] = NULL;
    i = 0;
    k = 0;
    while(*av)
    {
        while(*av && *av == ' ')
            av++;
        if (*av == 0)
            break;
        start = av;
        count = 0;
        while (*av && *av != ' ')
        {
            count++;
            av++;
        }
        nbr = malloc(count + 1);
        if (!nbr)
        {
             while (k > 0)
            {
                k--;
                free(tab[k]);
            }
            free(tab);
            return (NULL);
        }    
        ft_strncpy(nbr, start, count);
        tab[k] = nbr;
        k++;
    }
    return (tab);
    
}

