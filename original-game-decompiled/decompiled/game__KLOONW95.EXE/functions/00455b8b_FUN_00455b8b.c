
/* ==== FUN_00455b8b @ 00455b8b ==== 
 * signature: undefined4 __stdcall FUN_00455b8b(int * param_1, int * param_2)
 * body: 00455b8b-00455bb1
 */

undefined4 FUN_00455b8b(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0048bebd(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_00455817(0x80040bb8,param_1);
  }
  return uVar2;
}


