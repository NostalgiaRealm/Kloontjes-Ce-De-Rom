
/* ==== FUN_00417b1f @ 00417b1f ==== 
 * signature: uint __stdcall FUN_00417b1f(int * param_1, int param_2)
 * body: 00417b1f-00417b76
 */

uint FUN_00417b1f(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined3 extraout_var;
  uint *local_8;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  piVar1 = (int *)*param_1;
  cVar2 = FUN_00414b16(piVar1);
  if (cVar2 == '\0') {
    uVar4 = FUN_00414ed3(piVar1,&local_8);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_00417aa5(param_1,param_2);
    }
    else {
      FUN_005038a0(local_8);
      bVar3 = FUN_00417a2a((int)param_1,local_8);
      uVar4 = CONCAT31(extraout_var,bVar3);
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


