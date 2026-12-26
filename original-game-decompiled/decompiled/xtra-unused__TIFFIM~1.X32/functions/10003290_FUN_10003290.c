
/* ==== FUN_10003290 @ 10003290 ==== 
 * signature: undefined __thiscall FUN_10003290(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5, undefined1 * param_6)
 * body: 10003290-100032ea
 */

void __thiscall
FUN_10003290(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5,
            undefined1 *param_6)

{
  undefined1 uVar1;
  uint uVar2;
  
  while (param_2 != 0) {
    param_2 = param_2 + -1;
    uVar2 = 0;
    if (param_5 != 0) {
      do {
        uVar1 = *param_6;
        param_6 = param_6 + 1;
        uVar2 = uVar2 + 1;
        *(undefined1 *)
         (*(int *)((int)this + 0x818) * (param_3 + (param_4 - param_2)) + *(int *)((int)this + 0xc)
          + param_1 + -1 + uVar2) = uVar1;
      } while (uVar2 < param_5);
    }
  }
  return;
}


