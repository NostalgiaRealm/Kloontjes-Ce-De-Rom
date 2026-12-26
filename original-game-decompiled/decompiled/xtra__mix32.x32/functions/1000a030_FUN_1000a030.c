
/* ==== FUN_1000a030 @ 1000a030 ==== 
 * signature: int __stdcall FUN_1000a030(int * param_1, int param_2, undefined1 param_3, undefined1 param_4, int * param_5)
 * body: 1000a030-1000a0ac
 */

int FUN_1000a030(int *param_1,int param_2,undefined1 param_3,undefined1 param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  
  *param_5 = 0;
  if (param_2 < 0) {
    iVar2 = -0x7ffbffff;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b608,&DAT_1001b368,param_5);
    if ((iVar2 == 0) && (iVar2 = FUN_10009710(*param_5,param_2), iVar2 == 0)) {
      iVar2 = *param_5;
      *(undefined1 *)(iVar2 + 0x12e) = param_3;
      *(undefined1 *)(iVar2 + 0x12f) = param_4;
      return 0;
    }
  }
  piVar1 = (int *)*param_5;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_5 = 0;
  return iVar2;
}


