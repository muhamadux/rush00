void ft_putchar(char c);


void rush(int x ,int y)
{
    int hight;
    int width;
    if(x < 0 || y < 0)
    {
        return;
    }
    hight = 0;
    while(hight < y)
    {
        width = 0;
        while(width < x)
        {
           if((hight == 0 && width == 0) ||(width == x -1 && hight == y - 1 ))
                 ft_putchar('/');
            else if ((hight == 0 && width == x -1 ) || (hight == y -1 && width == 0)   )
                 ft_putchar('\\');
              else if (hight == 0 || hight == x - 1)
                ft_putchar('*');
            else if (width == y -1 || width == 0)
                ft_putchar('*');
             else 
              ft_putchar(' ');        
            width++;    
        }
        ft_putchar('\n');
        hight++;
    }
}