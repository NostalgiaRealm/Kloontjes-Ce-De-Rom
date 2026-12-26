
/* ==== FUN_004fb2ff @ 004fb2ff ==== 
 * signature: undefined __stdcall FUN_004fb2ff(ushort * param_1, int * param_2)
 * body: 004fb2ff-004fb373
 */

void FUN_004fb2ff(ushort *param_1,int *param_2)

{
  if (*(char *)(*DAT_005360ac + 0x3e) == '\0') {
    FUN_004fb374(param_1,param_2);
    if (*param_2 == 0) {
      *(undefined1 *)(*DAT_005360ac + 0x3e) = 1;
      FID_conflict__memcpy((void *)(*DAT_005360ac + 0x10),param_1,6);
    }
    else {
      *param_2 = 5;
    }
  }
  else {
    FID_conflict__memcpy(param_1,(void *)(*DAT_005360ac + 0x10),6);
    *param_2 = *(int *)(*DAT_005360ac + 0x16);
  }
  return;
}


