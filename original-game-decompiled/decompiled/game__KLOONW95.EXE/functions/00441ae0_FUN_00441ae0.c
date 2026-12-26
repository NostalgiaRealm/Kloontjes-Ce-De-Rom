
/* ==== FUN_00441ae0 @ 00441ae0 ==== 
 * signature: undefined __stdcall FUN_00441ae0(int * param_1, int param_2, uint param_3)
 * body: 00441ae0-00441b83
 */

void FUN_00441ae0(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_0040eb5f(param_1,param_3);
  }
  else if (param_2 == 1) {
    FUN_00441b84(param_1,param_3);
  }
  else if (param_2 == 2) {
    *(uint *)(*param_1 + 0x1a) = param_3;
  }
  else if (param_2 == 3) {
    *(uint *)(*param_1 + 0x1e) = param_3;
    iVar1 = *param_1;
    if (*(char *)(iVar1 + 6) != '\0') {
      uVar2 = *(undefined4 *)(iVar1 + 0x1a);
      *(undefined4 *)(iVar1 + 0x1a) = 0;
      FUN_00442140(param_1);
      *(undefined4 *)(*param_1 + 0x1a) = uVar2;
    }
  }
  else if (param_2 == 4) {
    *(short *)(*param_1 + 0x58) = (short)param_3;
    if ((int)param_3 < 0) {
      param_3 = 0;
    }
    if (0xfa < (int)param_3) {
      param_3 = 0xfa;
    }
    FUN_0040eff7(*(short *)(*param_1 + 0x3e),param_3 << 2);
  }
  return;
}


