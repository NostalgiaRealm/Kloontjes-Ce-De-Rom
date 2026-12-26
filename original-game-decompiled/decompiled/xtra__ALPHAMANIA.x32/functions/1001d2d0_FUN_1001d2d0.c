
/* ==== FUN_1001d2d0 @ 1001d2d0 ==== 
 * signature: undefined4 * __thiscall FUN_1001d2d0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5)
 * body: 1001d2d0-1001d326
 */

undefined4 * __thiscall
FUN_1001d2d0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  
  FUN_1001b930(this,param_2,param_3,param_4,param_5);
  *(undefined ***)this = &PTR_FUN_10033740;
  piVar2 = FUN_100207d0(*(void **)((int)this + 4),param_1);
  *(undefined4 *)((int)this + 0x1c) = 0;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0xffffffff;
    pcVar4 = *(char **)((int)this + 0x24);
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    *(uint *)((int)this + 0x20) = ~uVar3 - 1;
  }
  return this;
}


