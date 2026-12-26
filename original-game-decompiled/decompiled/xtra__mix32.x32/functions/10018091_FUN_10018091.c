
/* ==== FUN_10018091 @ 10018091 ==== 
 * signature: undefined4 __cdecl FUN_10018091(int * param_1)
 * body: 10018091-100180e7
 */

undefined4 __cdecl FUN_10018091(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x83) != 0) {
    uVar2 = FUN_100172b1(param_1);
    FUN_100183bd(param_1);
    iVar1 = FUN_100182fa(param_1[4]);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (param_1[7] != 0) {
      FUN_10012223(param_1[7]);
    }
  }
  param_1[3] = 0;
  return uVar2;
}


