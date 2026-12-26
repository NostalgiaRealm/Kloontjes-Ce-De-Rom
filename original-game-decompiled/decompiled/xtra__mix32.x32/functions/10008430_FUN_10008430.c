
/* ==== FUN_10008430 @ 10008430 ==== 
 * signature: undefined4 __stdcall FUN_10008430(int param_1, LPVOID param_2, uint param_3, uint * param_4)
 * body: 10008430-100084d3
 */

undefined4 FUN_10008430(int param_1,LPVOID param_2,uint param_3,uint *param_4)

{
  LONG LVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    uVar3 = 0x80040050;
  }
  else {
    if (*(char *)(param_1 + 0x116) != '\0') {
      LVar1 = _llseek(*(int *)(param_1 + 0x110),*(LONG *)(param_1 + 0x10c),0);
      if (LVar1 == -1) {
        uVar3 = 0x80040053;
        goto LAB_100084c5;
      }
      *(undefined1 *)(param_1 + 0x116) = 0;
    }
    uVar2 = _hread(*(HFILE *)(param_1 + 0x110),param_2,param_3);
    if (uVar2 == 0xffffffff) {
      uVar3 = 0x80040053;
    }
    else if ((uVar2 == 0) && (param_3 != 0)) {
      uVar3 = 0x80040054;
    }
    else if (uVar2 < param_3) {
      if (param_4 != (uint *)0x0) goto LAB_100084c9;
      uVar3 = 0x80040054;
    }
  }
LAB_100084c5:
  if (param_4 == (uint *)0x0) {
    return uVar3;
  }
LAB_100084c9:
  *param_4 = uVar2;
  return uVar3;
}


