
/* ==== FUN_10002501 @ 10002501 ==== 
 * signature: undefined4 __stdcall FUN_10002501(int param_1, undefined4 param_2, int * param_3)
 * body: 10002501-10002573
 */

undefined4 FUN_10002501(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_1000179f(param_3,&DAT_10010200);
  if (iVar1 == 0) {
    uVar3 = 0x80040015;
  }
  else if (DAT_10011030 == 0) {
    DAT_10011030 = 1;
    uVar2 = FUN_1000274d((uint *)0x0,(short)*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),0,0,0);
    if ((uVar2 & 0x80000000) == 0) {
      uVar3 = 0x80040001;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  else {
    uVar3 = 0x80040003;
  }
  return uVar3;
}


