
/* ==== FUN_10018045 @ 10018045 ==== 
 * signature: undefined4 __cdecl FUN_10018045(int * param_1)
 * body: 10018045-10018090
 */

undefined4 __cdecl FUN_10018045(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 3) & 0x40) == 0) {
    iVar1 = ((int)(param_1 + -0x40076c2) >> 5) + 0x1a;
    FUN_10012d81(iVar1);
    uVar2 = FUN_10018091(param_1);
    FUN_10012de9(iVar1);
  }
  else {
    param_1[3] = 0;
  }
  return uVar2;
}


