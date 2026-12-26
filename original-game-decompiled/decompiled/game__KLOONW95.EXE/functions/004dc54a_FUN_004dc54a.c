
/* ==== FUN_004dc54a @ 004dc54a ==== 
 * signature: undefined __stdcall FUN_004dc54a(void * param_1)
 * body: 004dc54a-004dc5bb
 */

void FUN_004dc54a(void *param_1)

{
  if (*(short *)(DAT_005365d0 + 6) < 0) {
    FID_conflict__memcpy(param_1,(void *)(DAT_005365d0 + 0x30),10);
    if (*(short *)**(undefined4 **)(DAT_005365d0 + 0x3a) == 0) {
      FID_conflict__memcpy
                ((void *)((int)param_1 + 10),(short *)**(undefined4 **)(DAT_005365d0 + 0x3a) + 10,8)
      ;
    }
    else {
      *(ushort *)((int)param_1 + 8) = *(ushort *)((int)param_1 + 8) | 0x8000;
      *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)(DAT_005365d0 + 0x3a);
    }
  }
  else {
    FID_conflict__memcpy(param_1,(void *)(DAT_005365d0 + 0x30),0x12);
  }
  return;
}


