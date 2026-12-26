
/* ==== FUN_1520_078e @ 1520:078e ==== 
 * signature: bool __stdcall16far FUN_1520_078e(int * param_1, undefined2 param_2)
 * body: 1520:078e-1520:07d2;1520:07d4-1520:07e8
 */

bool __stdcall16far FUN_1520_078e(int *param_1,undefined2 param_2)

{
  bool bVar1;
  int *piVar2;
  int in_DX;
  
  piVar2 = (int *)FUN_1010_01b6(*(undefined4 *)param_1);
  if (in_DX == 0 && piVar2 == (int *)0x0) {
    return false;
  }
  if ((char)piVar2[7] == '\x06') {
    bVar1 = FUN_15c0_f30a(4,(int *)CONCAT22(in_DX,piVar2));
    return !bVar1;
  }
  bVar1 = FUN_15f8_a580(5,4,param_1,param_2);
  return bVar1;
}


