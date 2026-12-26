
/* ==== FUN_00455b3d @ 00455b3d ==== 
 * signature: undefined4 __stdcall FUN_00455b3d(int * param_1, int * param_2)
 * body: 00455b3d-00455b63
 */

undefined4 FUN_00455b3d(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0047953b(param_1,param_2);
  uVar2 = 0;
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_00455817(0x800407dd,param_1);
  }
  return uVar2;
}


