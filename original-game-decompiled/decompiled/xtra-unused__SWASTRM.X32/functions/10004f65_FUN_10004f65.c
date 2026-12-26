
/* ==== FUN_10004f65 @ 10004f65 ==== 
 * signature: undefined4 __stdcall FUN_10004f65(int param_1, uint * param_2)
 * body: 10004f65-10004f8d
 */

undefined4 FUN_10004f65(int param_1,uint *param_2)

{
  int iVar1;
  
  if (param_2 != (uint *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x34);
    if (iVar1 == 0) {
      *param_2 = 1;
    }
    else {
      *param_2 = (uint)*(byte *)(iVar1 + 0x14);
    }
  }
  return 0;
}


