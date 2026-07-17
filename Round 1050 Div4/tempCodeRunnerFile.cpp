a.push_back(5);
    int x=2;
    while (x <=1e9)
    {
        a.push_back(x);
        int h=5;
        while(h<=1e9)
        {
            a.push_back(h*x);
            h*=5;
        }
        x *= 2;
    }