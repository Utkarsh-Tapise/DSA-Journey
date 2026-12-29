void nLetterTriangle(int n) {
    for(int i = 1; i <= n; i++){
        for(int j = 0; j < i; j++){
            cout<<(char)(65 + j)<<" ";
        }
        cout<<endl;
    }
}