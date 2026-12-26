
/* ==== FUN_10008570 @ 10008570 ==== 
 * signature: undefined4 __stdcall FUN_10008570(int param_1, LPCCH param_2, uint param_3, uint * param_4)
 * body: 10008570-100085ec
 */

undefined4 FUN_10008570(int param_1,LPCCH param_2,uint param_3,uint *param_4)

{
  LONG LVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    uVar3 = 0x80040050;
    goto LAB_100085da;
  }
  if (*(char *)(param_1 + 0x116) == '\0') {
LAB_100085b3:
    uVar2 = _hwrite(*(HFILE *)(param_1 + 0x110),param_2,param_3);
    if ((uVar2 != 0xffffffff) && (param_3 <= uVar2)) goto LAB_100085da;
  }
  else {
    LVar1 = _llseek(*(int *)(param_1 + 0x110),*(LONG *)(param_1 + 0x10c),0);
    if (LVar1 != -1) {
      *(undefined1 *)(param_1 + 0x116) = 0;
      goto LAB_100085b3;
    }
  }
  uVar3 = 0x80040053;
LAB_100085da:
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar2;
  }
  return uVar3;
}


