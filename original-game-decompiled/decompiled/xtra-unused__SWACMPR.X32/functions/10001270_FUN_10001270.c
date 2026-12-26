
/* ==== FUN_10001270 @ 10001270 ==== 
 * signature: undefined4 __stdcall FUN_10001270(undefined2 * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10001270-100012f2
 */

undefined4 FUN_10001270(undefined2 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_10008630(param_5);
  if (iVar1 != 0) {
    FUN_10004db0(1,0x1000);
    return 0;
  }
  if (param_3 != 0) {
    FUN_10004db0(1,0);
    return 0;
  }
  if (param_2 == 2) {
    uVar2 = 0xd;
    iVar1 = DAT_100760a0;
  }
  else {
    uVar2 = 0x16;
    iVar1 = DAT_1007609c;
  }
  FUN_10001080(param_1,param_2,0,uVar2,(undefined4 *)(iVar1 + 4),param_4);
  return 1;
}


