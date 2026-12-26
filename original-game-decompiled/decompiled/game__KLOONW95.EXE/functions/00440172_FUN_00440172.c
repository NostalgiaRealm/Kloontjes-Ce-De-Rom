
/* ==== FUN_00440172 @ 00440172 ==== 
 * signature: undefined __stdcall FUN_00440172(void * param_1, ushort param_2)
 * body: 00440172-004401c9
 */

void FUN_00440172(void *param_1,ushort param_2)

{
  if (param_2 != 0) {
    if (DAT_00532788 < (int)((uint)param_2 + DAT_00532790)) {
      param_2 = (short)DAT_00532788 - (short)DAT_00532790;
    }
    FID_conflict__memcpy(param_1,(void *)(DAT_0053278c + DAT_00532790),(uint)param_2);
    DAT_00532790 = DAT_00532790 + (uint)param_2;
    if (param_2 == 0) {
      DAT_005327b0 = 1;
    }
  }
  return;
}


