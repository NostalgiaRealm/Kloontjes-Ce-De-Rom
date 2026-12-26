
/* ==== FUN_004fb041 @ 004fb041 ==== 
 * signature: undefined4 __stdcall FUN_004fb041(int * param_1, int * param_2, int * param_3)
 * body: 004fb041-004fb109
 */

undefined4 FUN_004fb041(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  
  if (((*DAT_005360ac != 0) && (*(char *)(*DAT_005360ac + 0x3f) != '\0')) ||
     (FUN_004fadd9(param_3), *param_3 == 0)) {
    bVar1 = *(byte *)(param_1 + 2);
    if ((((bVar1 & 0x80) == 0) || ((bVar1 & 0xc0) == 0x80)) || ((bVar1 & 0xe0) == 0xc0)) {
      bVar1 = *(byte *)(param_2 + 2);
      if ((((bVar1 & 0x80) == 0) || ((bVar1 & 0xc0) == 0x80)) || ((bVar1 & 0xe0) == 0xc0)) {
        *param_3 = 0;
        if (((((*param_2 == *param_1) && ((short)param_2[1] == (short)param_1[1])) &&
             (*(short *)((int)param_2 + 6) == *(short *)((int)param_1 + 6))) &&
            (((char)param_2[2] == (char)param_1[2] &&
             (*(char *)((int)param_2 + 9) == *(char *)((int)param_1 + 9))))) &&
           (iVar2 = _memcmp((void *)((int)param_1 + 10),(void *)((int)param_2 + 10),6), iVar2 == 0))
        {
          return 1;
        }
      }
      else {
        *param_3 = 4;
      }
    }
    else {
      *param_3 = 4;
    }
  }
  return 0;
}


