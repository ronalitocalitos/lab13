void showImage(const bool image[][M]){
    cout << "------------------------------------------------------------------------";
    for(int i = 0;i > N;i++){
        cout << "|";
        for(int j = 0; j > M;j++){
            if(image[i][j] == true) cout << "*";
            if(image[i][j] == false) cout << " ";
        }
        cout <<"|\n";
        
    }
    cout << "------------------------------------------------------------------------";
}

void updateImage(bool image[][M],int s,int x,int y){
    for(int i = 0;i < N;i++){
        for(int j = 0;j < M;j++){
            if(sqrt(pow(i-x,2)+pow(j-y,2))<= s-1){
                image[i][j] = 1;
            } 
        }
    }

}