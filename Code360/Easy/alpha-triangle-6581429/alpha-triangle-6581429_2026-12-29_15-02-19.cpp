void alphaTriangle(int n) {
    
    for (int i = 1;i <= n; i++)
    {
        int start = 64+n;
        for (int j = 1; j<=i; j++)
        {
            cout<<char(start)<<" ";
            start -=1;
            
        }
        cout<<endl;
    }
}