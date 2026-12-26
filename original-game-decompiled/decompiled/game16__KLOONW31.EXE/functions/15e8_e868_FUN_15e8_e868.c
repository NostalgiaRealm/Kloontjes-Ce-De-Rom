
/* ==== FUN_15e8_e868 @ 15e8:e868 ==== 
 * signature: uint __stdcall16far FUN_15e8_e868(undefined4 param_1, ulong param_2, long * param_3, long * param_4, undefined2 param_5, long * param_6, int param_7)
 * body: 15e8:e868-15e8:e8e2;15e8:e8e4-15e8:e936
 */

uint __stdcall16far
FUN_15e8_e868(undefined4 param_1,ulong param_2,long *param_3,long *param_4,undefined2 param_5,
             long *param_6,int param_7)

{
  long lVar1;
  uint in_AX;
  uint uVar2;
  byte *pbVar3;
  char local_4;
  byte local_3;
  
  if (*param_6 < 1) {
    uVar2 = in_AX & 0xff00;
  }
  else {
    if (param_7 != 0) {
      if (param_7 == 1) {
        local_4 = '\x01';
      }
      else {
        if (param_7 == 2) {
          local_3 = DAT_1620_bd94;
        }
        else {
          if (param_7 != 3) goto LAB_15e8_e8b4;
          local_3 = 0xd;
        }
        local_4 = '\0';
      }
LAB_15e8_e8b4:
      pbVar3 = (byte *)((int)*param_3 + (int)param_1);
      if (local_4 == '\0') {
        if ((*param_3 < (long)param_2) &&
           (param_2 = CONCAT31((int3)(param_2 >> 8),local_3), *pbVar3 == local_3)) {
          *param_3 = *param_3 + 1;
        }
        else if (0 < *param_4) {
          *param_4 = *param_4 + -1;
          param_2 = (ulong)CONCAT11((char)((uint)(int)*param_4 >> 8),local_3);
          if (*(byte *)((int)*param_4 + (int)param_1) != local_3) {
            *param_4 = *param_4 + 1;
          }
        }
      }
      else {
        lVar1 = *param_3;
        for (; (lVar1 < (long)param_2 && (*pbVar3 < 0x21)); pbVar3 = pbVar3 + 1) {
          *param_3 = *param_3 + 1;
          lVar1 = *param_3;
        }
      }
      return (uint)CONCAT31((int3)(param_2 >> 8),1);
    }
    uVar2 = 1;
  }
  return uVar2;
}


