
/* ==== FUN_1380_1110 @ 1380:1110 ==== 
 * signature: undefined __stdcall16far FUN_1380_1110(int param_1, int param_2, undefined4 * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1380:1110-1380:11a2
 */

void __stdcall16far
FUN_1380_1110(int param_1,int param_2,undefined4 *param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  local_a = *param_3;
  uStack_6 = param_3[1];
  if ((DAT_1628_2bf2 < 4) && ((DAT_1628_2bf2 != 3 || (DAT_1628_2bf3 < 0x95)))) {
    FRAMERECT(unaff_CS,DAT_1628_2c16,&local_a,unaff_SS);
    INFLATERECT(0x1778,0xffffffff,&local_a);
    if (param_2 == 0) {
      iVar1 = DAT_1628_110c;
      if (param_1 != 0) {
        iVar1 = DAT_1628_110e;
      }
    }
    else {
      iVar1 = DAT_1628_1110;
      if (param_1 != 0) {
        iVar1 = DAT_1628_1112;
      }
    }
    FUN_1380_0c08(0xcc0020,1,0,(int *)&local_a,unaff_SS,iVar1,param_5);
  }
  return;
}


