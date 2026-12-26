
/* ==== FUN_10003090 @ 10003090 ==== 
 * signature: undefined __thiscall FUN_10003090(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5, undefined1 * param_6)
 * body: 10003090-100030ec
 */

void __thiscall
FUN_10003090(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5,
            undefined1 *param_6)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  while (param_2 != 0) {
    param_2 = param_2 + -1;
    uVar3 = 0;
    if (param_5 != 0) {
      do {
        uVar1 = *param_6;
        param_6 = param_6 + 1;
        iVar2 = *(int *)((int)this + 0x818) * (param_3 + (param_4 - param_2)) +
                *(int *)((int)this + 0xc) + uVar3;
        uVar3 = uVar3 + 1;
        *(undefined1 *)(iVar2 + param_1) = uVar1;
      } while (uVar3 < param_5);
    }
  }
  return;
}


