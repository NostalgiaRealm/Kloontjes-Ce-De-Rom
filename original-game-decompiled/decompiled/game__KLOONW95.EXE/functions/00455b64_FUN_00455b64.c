
/* ==== FUN_00455b64 @ 00455b64 ==== 
 * signature: undefined4 __stdcall FUN_00455b64(int * param_1, int * param_2)
 * body: 00455b64-00455b8a
 */

undefined4 FUN_00455b64(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00478efd(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_00455817(0x800407de,param_1);
  }
  return uVar2;
}


