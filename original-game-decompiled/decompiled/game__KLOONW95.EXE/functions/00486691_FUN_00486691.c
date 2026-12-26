
/* ==== FUN_00486691 @ 00486691 ==== 
 * signature: undefined __stdcall FUN_00486691(int param_1, undefined2 * param_2, uint * param_3, char param_4, char param_5)
 * body: 00486691-00486774
 */

void FUN_00486691(int param_1,undefined2 *param_2,uint *param_3,char param_4,char param_5)

{
  uint *puVar1;
  int iVar2;
  short sVar3;
  int local_10;
  int local_c;
  ushort local_6;
  
  if (param_1 < 2) {
    sVar3 = 0x19;
  }
  else {
    local_10 = (int)(short)param_2[6];
    local_c = *(int *)(param_2 + 7);
    FUN_004711b0(&local_10);
    if ((local_10 == 8) && (0x2a < local_c)) {
      puVar1 = (uint *)FUN_004722e5(param_3,(ushort)local_c,'\0',&local_6);
      if (puVar1 == (uint *)0x0) {
        iVar2 = 0;
        if (param_4 == '\0') {
          if ((((local_c != 0x5b) && (local_c != 0x75)) && (local_c != 0x82)) && (local_c != 0x96))
          goto LAB_0048675c;
        }
        else if ((local_c < 0x5a) ||
                (((0x5c < local_c && (local_c != 0x82)) && ((local_c < 0x96 || (0x97 < local_c))))))
        goto LAB_0048675c;
        iVar2 = 1;
      }
      else {
        iVar2 = (*puVar1 & 0xf) + 1;
        if ((int)puVar1[1] < 0) {
          if ((param_4 == '\0') || (param_5 != '\0')) {
            iVar2 = 0;
          }
        }
        else if ((local_c != 0x5a) && (param_5 != param_4)) {
          iVar2 = 0;
        }
      }
LAB_0048675c:
      *param_2 = 4;
      *(int *)(param_2 + 1) = iVar2;
      return;
    }
    sVar3 = 0xb;
  }
  FUN_004816f0(sVar3);
  return;
}


