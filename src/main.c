#include <gb/gb.h>
#include <gb/cgb.h>
#include <stdint.h>

typedef uint8_t U;
typedef int8_t S;
#define C RGB
const palette_color_t sea[]={
 C(2,2,7),C(9,11,18),C(15,25,29),C(31,30,25),
 C(3,6,14),C(4,9,17),C(5,12,20),C(9,19,24),
 C(7,14,19),C(9,17,20),C(13,21,21),C(20,27,23),
 C(20,23,16),C(23,25,16),C(28,28,18),C(31,31,23),
 C(2,2,7),C(17,6,10),C(27,9,9),C(31,15,12),
 C(2,2,7),C(6,12,15),C(4,23,21),C(9,31,26),
 C(2,2,7),C(18,12,8),C(30,20,7),C(31,26,10),
 C(3,6,14),C(7,11,19),C(14,15,22),C(24,18,21)
};
const palette_color_t ink[]={
 0,C(2,2,7),C(29,12,4),C(31,31,27),
 0,C(3,1,8),C(29,5,10),C(31,27,15),
 0,C(3,1,8),C(10,21,28),C(31,31,27),
 0,C(2,1,7),C(7,28,21),C(30,31,23),
 0,C(3,1,8),C(29,5,9),C(31,12,8),
 0,C(3,2,6),C(31,24,4),C(31,31,23)
};
const U type[][7]={
 {14,17,17,31,17,17,17},{30,17,17,30,17,17,30},{15,16,16,16,16,16,15},
 {30,17,17,17,17,17,30},{31,16,16,30,16,16,31},{31,16,16,30,16,16,16},
 {15,16,16,23,17,17,14},{17,17,17,31,17,17,17},{31,4,4,4,4,4,31},
 {7,2,2,2,2,18,12},{17,18,20,24,20,18,17},{16,16,16,16,16,16,31},
 {17,27,21,21,17,17,17},{17,25,25,21,19,19,17},{14,17,17,17,17,17,14},
 {30,17,17,30,16,16,16},{14,17,17,17,21,18,13},{30,17,17,30,20,18,17},
 {15,16,16,14,1,1,30},{31,4,4,4,4,4,4},{17,17,17,17,17,17,14},
 {17,17,17,17,17,10,4},{17,17,17,21,21,21,10},{17,17,10,4,10,17,17},
 {17,17,10,4,4,4,4},{31,1,2,4,8,16,31},
 {14,17,19,21,25,17,14},{4,12,4,4,4,4,14},{14,17,1,6,8,16,31},
 {30,1,1,14,1,1,30},{2,6,10,18,31,2,2},{31,16,16,30,1,1,30},
 {14,16,16,30,17,17,14},{31,1,2,4,8,8,8},{14,17,17,14,17,17,14},
 {14,17,17,15,1,1,14},{1,1,2,4,8,16,16},{0,4,4,31,4,4,0},
 {54,127,127,127,62,28,8},{0,0,0,31,0,0,0}
};
const char art[][257]={
 ".......1........"
 ".......12222...."
 "......1122......"
 ".....1311......."
 "....133113......"
 "...13331133....."
 "..1333311333...."
 ".133333113333..."
 ".1111111111111.."
 ".......1........"
 "1111111111111111"
 ".13333333333331."
 ".11222222222211."
 "..111111111111.."
 ".33.3333333.33.."
 ".....3333.......",
 ".....111........"
 ".....1211......."
 ".....12221......"
 ".....122221....."
 "1...112222211..."
 "11.12222222221.."
 "121222222211221."
 ".122222222231121"
 ".112222222222221"
 "121133331111111."
 "11..1333313131.."
 "1....11111111..."
 "..33........33.."
 ".....333333....."
 "................"
 "................",
 ".......11......."
 "......1221......"
 "....11222211...."
 "...1222222221..."
 "..111111111111.."
 "....13333331...."
 "....13333331...."
 "..111111111111.."
 "...1333333331..."
 "...1333333331..."
 "...1222222221..."
 "..122222222221.."
 "..133333333331.."
 "..133311113331.."
 ".13333122133331."
 "1111111111111111",
 ".......33......."
 ".......33......."
 "...3...33...3..."
 "....3......3...."
 "......1111......"
 ".....122221....."
 "....12332221...."
 "33..12332221..33"
 "....12222221...."
 "....11222211...."
 "..333111111333.."
 ".....333333....."
 "................"
 "................"
 "................"
 "................",
 ".......3........"
 ".......3........"
 "...3...3...3...."
 "....3.333.3....."
 ".....32223......"
 "....3222223....."
 "...322333223...."
 ".3332233322333.."
 "...322333223...."
 "....3222223....."
 ".....32223......"
 "....3.333.3....."
 "...3...3...3...."
 ".......3........"
 ".......3........"
 "................"
};
U data[64];
void load(void){
 U i,x,y,a,b,p;
 for(i=0;i<40;i++){
  for(y=0;y<7;y++)data[y*2]=data[y*2+1]=type[i][y]<<1;
  set_bkg_data(i+1,1,data);
 }
 for(i=0;i<8;i++){
  for(y=0;y<8;y++){
   a=(i*37+y*23);
   data[y*2]=(a&4)?0:0x10>>(a&3);
   data[y*2+1]=(y==i&&i!=4)?0x38:0;
  }
  set_bkg_data(41+i,1,data);
 }
 for(i=0;i<5;i++){
  for(y=0;y<32;y++){
   a=b=0;
   for(x=0;x<8;x++){
    p=art[i][(y&15)*16+((y>>4)*8)+x];
    if(p==46)p=0;
    a=(a<<1)|(p&1);b=(b<<1)|((p>>1)&1);
   }
   data[y*2]=a;data[y*2+1]=b;
  }
  set_sprite_data(i*4,4,data);
 }
 for(i=0;i<=8;i++){
  for(y=0;y<16;y++)data[y*2]=data[y*2+1]=0;
  data[0]=data[4]=255; data[2]=255;data[3]=255<<(8-i);
  set_sprite_data(20+i*2,2,data);
 }
}
void label(U x,U y,U pal,const char *s){
 while(*s){
  U c=*s++;
  set_bkg_tile_xy(x,y,c>='A'?c-64:c>='0'?c-21:c=='/'?37:c=='+'?38:c=='*'?39:c=='-'?40:0);
  set_bkg_attribute_xy(x++,y,pal);
 }
}
void pair(U n,U t,U x,U y,U pal){
 U f=pal&S_FLIPX;
 set_sprite_tile(n,t+(f?2:0));set_sprite_prop(n,pal);move_sprite(n,x,y+8);
 n++;
 set_sprite_tile(n,t+(f?0:2));set_sprite_prop(n,pal);move_sprite(n,x+8,y+8);
}
void tone(U note,U env){
 NR21_REG=0x80;NR22_REG=env;NR23_REG=note;NR24_REG=0x87;
}
void crash(void){NR41_REG=0;NR42_REG=0xE3;NR43_REG=0x45;NR44_REG=128;}
U lane[17][15],aim,old,oldPower;
void paint(U power){
 U y,x,mid,left,right;
 if(old==aim&&oldPower==power)return;
 for(y=0;y<14;y++){
  mid=lane[aim][y]>>3;
  left=mid>2?mid-2:0;right=mid>17?19:mid+2;
  for(x=0;x<=right-left;x++)
   data[x]=(x+left==mid||power)?3:2;
  VBK_REG=1;
  if(old<17){
   U prev=lane[old][y]>>3;
   U l=prev>2?prev-2:0,r=prev>17?19:prev+2;
   while(l<left&&l<=r)set_bkg_tile_xy(l++,y+2,1);
   while(r>right&&r>=l)set_bkg_tile_xy(r--,y+2,1);
  }
  set_bkg_tiles(left,y+2,right-left+1,1,data);
  VBK_REG=0;
 }
 old=aim;oldPower=power;
}
void field(void){
 U x,y;
 DISPLAY_OFF;
 fill_bkg_rect(0,0,20,18,0);
 VBK_REG=1;fill_bkg_rect(0,0,20,18,0);fill_bkg_rect(0,2,20,14,1);VBK_REG=0;
 for(y=2;y<16;y++)for(x=0;x<20;x++)set_bkg_tile_xy(x,y,41+((x*5+y*y+x*y)&7));
 for(x=0;x<40;x++)hide_sprite(x);
 pair(8,8,80,125,0);
 old=99;paint(0);
 DISPLAY_ON;
}
typedef struct {U line,y,air,wait;} Boat;
Boat boats[2];
U ticks,score,lives,best,shark,face,bait,clockB,flash,fx,fy,good,serial,seed,keys,press,sharkY;
U dist(U a,U b){return a>b?a-b:b-a;}
void hud(void){
 label(0,0,5,"HOME 0/8");set_bkg_tile_xy(5,0,27+score);
 label(9,0,4,"   ");label(9,0,4,"***"+(3-lives));
 label(13,0,6,"BEST 0");set_bkg_tile_xy(18,0,27+best);
}
void spawn(U i){
 Boat *b=&boats[i];
 U k=(serial==0)?3:(serial==1)?14:1+((serial*7+seed*5+ticks)%15);
 if(boats[1-i].air&&dist(k,boats[1-i].line)<6)k=boats[1-i].line<8?15:1;
 b->line=k;b->y=25;b->air=score<4?240:196;
 serial++;
}
void advance(U i){
 Boat *b=&boats[i];
 U x,y,lit,n=2*i;
 if(!b->air){
  if(b->wait){b->wait--;return;}
  spawn(i);
 }
 y=b->y;
 x=lane[b->line][(y-16)>>3];
 lit=dist(x>>3,lane[aim][(y-16)>>3]>>3)<=2;
 if(lit){
  if((keys&J_A)?!(ticks&1):!(ticks&3))b->y++;
 }else if(!(ticks&1))b->air--;
 if(b->y>=114||!b->air||(dist(y,sharkY)<11&&dist(x,shark)<13)){
  good=b->y>=114;
  if(good){score++;if(score>best)best=score;tone(36,0xd2);}
  else{lives--;crash();}
  flash=32;fx=x;fy=y;
  b->air=0;b->wait=48;
  hide_sprite(n);hide_sprite(n+1);hide_sprite(10+i);
  hud();return;
 }
 pair(n,0,x,y+((ticks>>4)&1),lit?3:0);
 set_sprite_tile(10+i,22+2*((b->air-1)>>5));
 set_sprite_prop(10+i,b->air<64?4:5);
 move_sprite(10+i,x+4,y+5);
}
void step(void){
 U target,speed;
 ticks++;
 if((ticks&3)==0||press&(J_RIGHT|J_LEFT)){
  if(keys&J_RIGHT&&aim<16)aim++;
  if(keys&J_LEFT&&aim)aim--;
 }
 paint((keys&J_A)!=0);
 if(clockB)clockB--;
 if(clockB==1)tone(165,0x72);
 if(!clockB&&(press&J_B)){
  bait=aim<8?10:150;clockB=178;tone(192,0x93);
 }
 if(clockB>88){
  target=bait;speed=2;pair(6,12,bait,sharkY+((ticks>>2)&1),5);
  label(0,17,6,bait<80?"B WEST":"B EAST");
 }else{
  hide_sprite(6);hide_sprite(7);
  target=lane[aim][(sharkY-16)>>3];
  speed=(keys&J_A)?!(ticks&1):!(ticks&3);
  if(score>=4&&((ticks&3)==1))speed++;
  if(clockB)label(0,17,4,"B WAIT");else label(0,17,5,"B LURE");
 }
 if(score>=3&&!(ticks&3)){
  U dst=56+((ticks<128?ticks:255-ticks)>>2);
  if(sharkY<dst)sharkY++;else if(sharkY>dst)sharkY--;
 }
 set_sprite_tile(14,20+2*(8-(clockB+22)/23));
 set_sprite_prop(14,clockB?5:3);
 move_sprite(14,58,152);
 while(speed--&&shark!=target){
  face=target<shark?S_FLIPX:0;
  if(face)shark--;else shark++;
 }
 pair(4,4,shark,sharkY+((ticks>>3)&1),face|1);
 advance(0);
 if(lives&&score<8)advance(1);
 if(flash){
  flash--;
  if(good&&(flash==24||flash==16))tone(flash==24?82:140,0xa3);
  if(!(flash&3)&&fy>10)fy--;
  pair(12,16,fx,fy,good?3:4);
  label(13,17,good?5:4,good?" SAFE +":" LOST  ");
 }else{
  hide_sprite(12);hide_sprite(13);
  if(keys&J_A)label(13,17,6,"A RUSH ");else label(13,17,0,"A PUSH ");
 }
}
void begin(void){
 aim=3;score=clockB=flash=ticks=serial=0;lives=3;shark=144;sharkY=70;face=S_FLIPX;
 boats[0].air=boats[1].air=0;boats[0].wait=0;boats[1].wait=107;
 field();hud();tone(90,0xa2);
}
void logo(void){
 const char *name="FLOODLIGHT";
 U i,j,y,z,v,shadow;
 for(i=0;i<10;i++){
  for(j=0;j<2;j++){
   shadow=0;
   for(y=0;y<16;y++){
    v=0;
    if(y<14)for(z=0;z<4;z++){
     v<<=2;
     if(j*4+z<5 && type[name[i]-65][y/2]&(16>>(j*4+z)))v|=3;
    }
    data[y*2]=v|shadow;
    data[y*2+1]=v;
    shadow=(v>>1);
   }
   set_bkg_data(50+i*4+j*2,2,data);
   for(y=0;y<2;y++){
    set_bkg_tile_xy(i*2+j,y+1,50+i*4+j*2+y);
    set_bkg_attribute_xy(i*2+j,y+1,i<5?0:6);
   }
  }
 }
}
void title(void){
 aim=8;field();
 DISPLAY_OFF;
 fill_bkg_rect(0,0,20,4,0);
 VBK_REG=1;fill_bkg_rect(0,0,20,4,0);VBK_REG=0;
 logo();
 label(2,5,0," LIGHT 8 SAILS  ");
 label(2,7,0," LEFT/RIGHT AIM ");
 label(2,9,5," A  RUSH HOME   ");
 label(2,11,6," B  LURE SHARK  ");
 label(2,12,6," TO AIMED SIDE  ");
 label(3,17,5," START TO SAIL ");
 DISPLAY_ON;
}
void input(void){
 U k;
 vsync();k=joypad();press=k&~keys;keys=k;
}
void main(void){
 U x,y;
 NR52_REG=128;NR50_REG=0x77;NR51_REG=0xff;
 DISPLAY_OFF;
 set_bkg_palette(0,8,sea);set_sprite_palette(0,6,ink);
 SPRITES_8x16;SHOW_SPRITES;SHOW_BKG;
 load();
 for(x=0;x<17;x++)for(y=0;y<15;y++)
  lane[x][y]=80+((int)x-8)*(16-y)/2;
 DISPLAY_ON;title();
 do{
  input();seed++;
  pair(0,0,40,114+((seed>>4)&1),3);
  pair(4,4,119,111+((seed>>3)&1),S_FLIPX|1);
 }while(!(press&(J_START|J_A)));
 for(;;){
  begin();
  while(lives&&score<8){
   input();
   if(press&J_START){
    label(6,1,6," PAUSED ");
    do{input();}while(!(press&J_START));
    label(6,1,0,"        ");
   }
   step();
  }
  for(x=0;x<24;x++){input();if(score==8&&x==8)tone(130,0xd4);}
  for(x=0;x<15;x++)hide_sprite(x);
  label(2,6,lives?5:4,lives?" ALL EIGHT HOME ":"  LIGHTS OUT    ");
  label(2,8,0," A / START AGAIN");
  label(2,10,6," LURE THEN TURN ");
  do{input();seed++;}while(!(press&(J_START|J_A)));
 }
}
