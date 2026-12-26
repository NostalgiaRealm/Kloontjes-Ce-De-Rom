
/* ==== FUN_1380_0fd6 @ 1380:0fd6 ==== 
 * signature: undefined __stdcall16far FUN_1380_0fd6(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6)
 * body: 1380:0fd6-1380:106c;1380:106e-1380:1093
 */

void __stdcall16far
FUN_1380_0fd6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
             int param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  int iVar3;
  undefined2 local_4;
  
  iVar1 = (int)((ulong)param_4 >> 0x10);
  uVar2 = DAT_1628_00ca;
  if (param_5 != 0) {
    uVar2 = DAT_1628_00c8;
  }
  iVar3 = param_6;
  FILLRECT(unaff_CS,uVar2,param_4);
  if ((DAT_1628_2bf2 < 4) && ((DAT_1628_2bf2 != 3 || (DAT_1628_2bf3 < 0x95)))) {
    iVar1 = param_6;
    FRAMERECT(0x1778,DAT_1628_2c16,param_4);
  }
  if (param_1 != 0) {
    GETSYSCOLOR(0x1778,(-(param_5 == 0) & 10U) + 9,param_6,iVar1,iVar3);
    SETTEXTCOLOR();
    SETBKMODE();
    iVar1 = FUN_1060_0864(DAT_1628_009c,param_6);
    if ((DAT_1628_2bf2 < 4) && ((DAT_1628_2bf2 != 3 || (DAT_1628_2bf3 < 0x95)))) {
      local_4 = 0x825;
    }
    else {
      local_4 = 0;
    }
    DRAWTEXT(0x1060,local_4,param_3,param_1,param_2);
    FUN_1060_0864(iVar1,param_6);
  }
  return;
}


