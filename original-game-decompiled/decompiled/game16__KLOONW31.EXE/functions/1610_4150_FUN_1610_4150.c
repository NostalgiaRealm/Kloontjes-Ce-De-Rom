
/* ==== FUN_1610_4150 @ 1610:4150 ==== 
 * signature: undefined __stdcall16far FUN_1610_4150(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1610:4150-1610:4208
 */

void __stdcall16far FUN_1610_4150(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  CLIENTTOSCREEN(unaff_CS,param_1,param_2);
  CLIENTTOSCREEN(0x1778,param_1 + 4,param_2);
  uVar3 = DAT_1628_2bf6;
  GETCLIENTRECT(0x1778,local_a,unaff_SS);
  uVar2 = DAT_1628_2bf6;
  CLIENTTOSCREEN(0x1778,local_a,unaff_SS);
  uVar1 = DAT_1628_2bf6;
  CLIENTTOSCREEN(0x1778,local_6,unaff_SS);
  local_12 = 0;
  local_10 = 0;
  local_e = GETSYSTEMMETRICS(0x1778,0,uVar1,uVar2,uVar3,param_3);
  local_c = GETSYSTEMMETRICS(0x1778,1);
  INTERSECTRECT(0x1778,local_a,unaff_SS,&local_12,unaff_SS,local_a);
  INTERSECTRECT(0x1778,param_1,param_2,local_a,unaff_SS);
  SCREENTOCLIENT(0x1778,param_1,param_2);
  SCREENTOCLIENT(0x1778,param_1 + 4,param_2);
  return;
}


