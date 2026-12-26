
/* ==== FUN_1000c760 @ 1000c760 ==== 
 * signature: int __stdcall FUN_1000c760(int * param_1, undefined4 param_2, undefined4 param_3, int * param_4, char * param_5, byte * param_6, int param_7, LPCWSTR param_8, undefined1 * param_9)
 * body: 1000c760-1000c97c
 */

int FUN_1000c760(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,char *param_5,
                byte *param_6,int param_7,LPCWSTR param_8,undefined1 *param_9)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  int *local_1c;
  int *local_18;
  int *local_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  byte local_8 [8];
  
  local_14 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  bVar2 = false;
  if (*param_4 == 2) {
    iVar3 = FUN_1000b4b0((LPCWSTR)param_4[1],param_7,param_8);
    if (iVar3 != 0) goto LAB_1000c93e;
    *param_9 = 0;
    if (param_6 != (byte *)0x0) {
      iVar3 = FUN_1000b2b0((char *)param_8,8,(char *)local_8);
      if (iVar3 != 0) goto LAB_1000c93e;
      pbVar4 = local_8;
      pbVar7 = param_6;
      do {
        bVar1 = *pbVar4;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_1000c7f1:
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_1000c7f6;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_1000c7f1;
        pbVar4 = pbVar4 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_1000c7f6:
      if (iVar3 != 0) {
        bVar2 = true;
      }
    }
  }
  else {
    bVar2 = true;
  }
  iVar3 = 0;
  if ((((bVar2) &&
       (iVar3 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b4f8,&local_14),
       iVar3 == 0)) && (iVar3 = FUN_1000bc00(param_1,param_2,param_4,(int *)&local_1c), iVar3 == 0))
     && (iVar3 = (**(code **)(*local_14 + 0x18))(local_14,1,param_3,&local_18), iVar3 == 0)) {
    if (param_6 == (byte *)0x0) {
      iVar3 = (**(code **)(*local_18 + 0x10))(local_18,0,8,local_8);
      if (iVar3 != 0) goto LAB_1000c93e;
    }
    else {
      uVar5 = 0xffffffff;
      do {
        pbVar4 = param_6;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pbVar4 = param_6 + 1;
        bVar1 = *param_6;
        param_6 = pbVar4;
      } while (bVar1 != 0);
      uVar5 = ~uVar5;
      pbVar4 = pbVar4 + -uVar5;
      pbVar7 = local_8;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar4;
        pbVar4 = pbVar4 + 4;
        pbVar7 = pbVar7 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar7 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        pbVar7 = pbVar7 + 1;
      }
    }
    iVar3 = FUN_1000c530(param_1,param_5,(int)local_8,0,0,(LPWSTR)0x0,param_7,(char *)param_8);
    if (((iVar3 == 0) &&
        (iVar3 = (**(code **)(*local_18 + 0xc))(local_18,auStack_c,auStack_10), iVar3 == 0)) &&
       (iVar3 = FUN_1000c170(param_1,param_2,local_1c,(LPCSTR)param_8), iVar3 == 0)) {
      (**(code **)(*local_1c + 8))(local_1c);
      local_1c = (int *)0x0;
      *param_9 = 1;
      iVar3 = 0;
    }
  }
LAB_1000c93e:
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  return iVar3;
}


