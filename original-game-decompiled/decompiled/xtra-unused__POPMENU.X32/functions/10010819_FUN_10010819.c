
/* ==== FUN_10010819 @ 10010819 ==== 
 * signature: undefined __thiscall FUN_10010819(void * this, short param_1, ushort * param_2, ushort * param_3)
 * body: 10010819-100108c1
 */

void __thiscall FUN_10010819(void *this,short param_1,ushort *param_2,ushort *param_3)

{
  if (param_1 == 1) {
    *param_2 = *(ushort *)((int)this + 0x14) / 3;
    *param_3 = *param_2 * 2 - 1;
  }
  else if (param_1 == 2) {
    *param_2 = *(ushort *)((int)this + 0x14) / 3;
    *param_3 = *param_2;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
  }
  return;
}


