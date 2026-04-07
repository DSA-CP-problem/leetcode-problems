class Robot {
private:
    char dir='e';
    int i,j,n,m;
    map<char,vector<int>>mp;
    map<char,string>dr;
    int peri=0;
public:
    Robot(int width, int height) {
        i=0;
        j=0;
        n=width-1;
        m=height-1;
        peri=2*(n+m+2)-4;
        mp['e']={1,0};
        mp['w']={-1,0};
        mp['s']={0,-1};
        mp['n']={0,1};
        dr['n']="North";
        dr['s']="South";
        dr['e']="East";
        dr['w']="West";
    }
    
    void step(int num){
        num%=peri;
        if(num==0){
            if(i==0 && j==0){
                dir='s';
            }
            return ;
        }
        while(num--){
        if(i==n && j==0){
        dir='n';
        }
         if(i==n && j==m){
        dir='w';
        }
         if(i==0 && j==m){
        dir='s';
        } 
        if(j==0 && i==0){         
        dir='e';
        }
        i+=mp[dir][0];
        j+=mp[dir][1];
        // cout<<mp[dir][0]<<" , "<<mp[dir][1]<<endl;
        //  cout<<i<<" "<<j<<" -> "<<dir<<endl;
    }
    }
    
    vector<int> getPos() {
        return {i,j};
    }
    
    string getDir() {
        return dr[dir];
    }
};

/**
 * Your Robot object will be instantiated and called as such:
 * Robot* obj = new Robot(width, height);
 * obj->step(num);
 * vector<int> param_2 = obj->getPos();
 * string param_3 = obj->getDir();
 */
