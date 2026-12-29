void symmetry(int n) {
    int gap = 0;
    for (int i = 1;i <=n; i++)
    {
        for (int j = n;j >=i; j--)
        {
            cout<<"* ";
        }
        for (int k=1;k<=gap;k++)
        {
            cout<<" ";
        }
        for (int l=i; l<=n; l++)
        {
            cout<<"* ";
        }
        gap +=4;
        cout<<endl;
    }
    gap -= 4;
    for (int i = 1;i <=n; i++)
    {
        for (int j = 1;j <=i; j++)
        {
            cout<<"* ";
        }
        for (int k=1;k<=gap;k++)
        {
            cout<<" ";
        }
        for (int l=1; l<=i; l++)
        {
            cout<<"* ";
        }
        gap -=4;
        cout<<endl;
    }
}