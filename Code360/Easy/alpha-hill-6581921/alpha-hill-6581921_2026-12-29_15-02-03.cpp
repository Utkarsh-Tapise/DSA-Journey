void alphaHill(int n) {
    
    for (int i = 1; i <= n; i++)
	{
        int start = 65;
        int dir = 1;
		for (int j = 0 ; j < 2*(n-i); j++)
		{
			cout<<" ";
        }
        for (int k=1; k <= (2*i)-1; k++)
        {
            
            if (k+1 > i)
            {
                dir = -1;
            }
            cout<<char(start)<<" ";
            start += dir;
        }
        cout<<'\n';
		
	}
}