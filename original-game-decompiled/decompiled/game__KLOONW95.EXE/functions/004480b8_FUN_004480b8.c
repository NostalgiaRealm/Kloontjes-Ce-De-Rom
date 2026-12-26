
/* ==== FUN_004480b8 @ 004480b8 ==== 
 * signature: undefined4 __stdcall FUN_004480b8(int param_1, int param_2, uint * param_3)
 * body: 004480b8-00448104
 */

undefined4 FUN_004480b8(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_00447b7d(param_2,&local_8);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar1 = param_2 * 0x18 + 0x90;
    }
    else {
      iVar1 = param_2 * 0x18 + 0x1020;
    }
    *param_3 = (uint)*(byte *)(iVar1 + param_1 + 2);
  }
  return local_8;
}


