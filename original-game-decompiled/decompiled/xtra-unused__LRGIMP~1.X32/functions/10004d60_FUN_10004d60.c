
/* ==== FUN_10004d60 @ 10004d60 ==== 
 * signature: undefined4 __cdecl FUN_10004d60(uint param_1, int param_2, int param_3, int param_4, char * param_5, int param_6, int param_7)
 * body: 10004d60-10004e9b
 */

undefined4 __cdecl
FUN_10004d60(uint param_1,int param_2,int param_3,int param_4,char *param_5,int param_6,int param_7)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  FUN_100010e0(param_6,param_2,&local_8,&local_4);
  uVar5 = (int)param_1 >> 0x1f;
  pcVar7 = (char *)(param_4 +
                   (((param_1 ^ uVar5) - uVar5 & 0x7f ^ uVar5) - uVar5) * local_8 * param_7 * 0x80);
  iVar3 = *(int *)(param_3 + 0x14);
  if (iVar3 == 0) {
    iVar3 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      pcVar7 = pcVar7 + 1;
      do {
        cVar1 = *pcVar7;
        cVar2 = pcVar7[1];
        uVar5 = (uint)(byte)pcVar7[2];
        iVar6 = (byte)(-pcVar7[-1] - 1) - uVar5;
        if (iVar6 < 1) {
          iVar6 = 0;
        }
        *param_5 = (char)iVar6;
        iVar6 = (byte)(-cVar1 - 1) - uVar5;
        if (iVar6 < 1) {
          iVar6 = 0;
        }
        param_5[1] = (char)iVar6;
        iVar6 = (byte)(-cVar2 - 1) - uVar5;
        if (iVar6 < 1) {
          iVar6 = 0;
        }
        param_5[2] = (char)iVar6;
        param_5 = param_5 + 3;
        pcVar7 = pcVar7 + 4;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_3 + 4));
    }
  }
  else if (iVar3 == 1) {
    iVar3 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      do {
        iVar3 = iVar3 + 1;
        *param_5 = -1 - *pcVar7;
        param_5[1] = -1 - pcVar7[1];
        param_5[2] = -1 - pcVar7[2];
        param_5[3] = pcVar7[4];
        param_5 = param_5 + 4;
        pcVar7 = pcVar7 + 5;
      } while (iVar3 < *(int *)(param_3 + 4));
    }
  }
  else if (iVar3 == 4) {
    uVar5 = *(uint *)(param_3 + 0x10);
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)param_5 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      param_5 = param_5 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param_5 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      param_5 = param_5 + 1;
    }
  }
  else {
    local_c = 0x800412c3;
  }
  return local_c;
}


