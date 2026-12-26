
/* ==== FUN_10001e3b @ 10001e3b ==== 
 * signature: uint __stdcall FUN_10001e3b(int param_1, int param_2)
 * body: 10001e3b-10001e61
 */

uint FUN_10001e3b(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 < 9) {
    iVar1 = FUN_10001dfd(param_1);
    uVar2 = iVar1 << 2;
  }
  else {
    uVar2 = -(uint)(param_2 == 3) & 0xc;
  }
  return uVar2;
}


