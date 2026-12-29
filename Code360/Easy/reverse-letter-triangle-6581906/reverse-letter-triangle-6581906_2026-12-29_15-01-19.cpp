void nLetterTriangle(int n) {
    
    for (int i = 1;i <= n; i++)
    {
        int start = 65;
        for (int j = i; j<=n; j++)
        {
            cout<<char(start)<<" ";
            start +=1;
        }
        cout<<endl;
    }
}