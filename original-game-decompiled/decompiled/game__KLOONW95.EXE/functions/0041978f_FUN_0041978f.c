
/* ==== FUN_0041978f @ 0041978f ==== 
 * signature: int __stdcall FUN_0041978f(undefined4 param_1, int * param_2)
 * body: 0041978f-004197f7
 */

int FUN_0041978f(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint *local_8;
  
  iVar2 = 0;
  piVar1 = (int *)param_2[1];
  if (*param_2 == 0x9d) {
    if (param_2[2] == 0) {
      FUN_00492a1d(&param_1,&local_8);
      FUN_0045633c((int)local_8,piVar1);
    }
    else {
      iVar2 = FUN_00456318(piVar1,(int *)&local_8);
      if (iVar2 == 0) {
        FUN_00492acb(&param_1,local_8);
      }
    }
  }
  else {
    iVar2 = FUN_0045582c(0x800407d5,*param_2);
  }
  return iVar2;
}


