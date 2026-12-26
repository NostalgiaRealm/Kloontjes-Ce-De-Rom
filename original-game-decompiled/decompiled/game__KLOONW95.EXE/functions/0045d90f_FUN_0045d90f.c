
/* ==== FUN_0045d90f @ 0045d90f ==== 
 * signature: int __stdcall FUN_0045d90f(byte * param_1, int * param_2, int param_3)
 * body: 0045d90f-0045db23
 */

int FUN_0045d90f(byte *param_1,int *param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  int local_34c [70];
  int local_234 [70];
  byte local_11c [264];
  undefined4 local_14;
  undefined2 uStack_10;
  undefined4 local_c;
  undefined2 uStack_8;
  
  if (DAT_00534a78 != (int *)0x0) {
    if (param_2 == (int *)0x0) {
      param_2 = local_34c;
    }
    uVar2 = FUN_0045e4f4(DAT_00534a78,
                         *(int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x148 +
                                 *DAT_0052a134),local_11c);
    if ((char)uVar2 == '\0') {
      FUN_0045e4ce(DAT_00534a78,0,local_11c);
    }
    piVar5 = &DAT_00532140;
    piVar6 = param_2;
    for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    FUN_004badce(local_234,local_11c,2,0x104);
    FUN_004b9f92(local_234);
    FUN_004ba438(local_234,param_1);
    FUN_004b9500(local_234,local_11c,0x104);
    FUN_004b9f92(param_2);
    iVar4 = FUN_004b9e57(local_234);
    FUN_004ba024(param_2,iVar4);
    iVar4 = FUN_0045e442(DAT_00534a78,local_11c);
    if (iVar4 != -1) {
      return iVar4;
    }
    FUN_004b9dbe(local_234,local_11c,0x104);
    if (local_11c[0] == 0xff) {
      sVar3 = _strlen((char *)(local_11c + 1));
    }
    else {
      sVar3 = (size_t)local_11c[0];
    }
    for (; (0 < (int)sVar3 && (local_11c[sVar3] != 0x2e)); sVar3 = sVar3 - 1) {
    }
    if (sVar3 == 0) {
      local_14 = DAT_005286e0;
      uStack_10 = DAT_005286e4;
      local_c = DAT_005286d8;
      uStack_8 = DAT_005286dc;
      pbVar7 = (byte *)&local_14;
      if (param_3 != 0) {
        pbVar7 = (byte *)&local_c;
      }
      if (local_11c[0] == 0xff) {
        sVar3 = _strlen((char *)(local_11c + 1));
        uVar1 = (ushort)sVar3;
      }
      else {
        uVar1 = (ushort)local_11c[0];
      }
      FUN_004b8b27(pbVar7,uVar1 + 1,local_11c,0x104);
      FUN_004b9f92(local_234);
      FUN_004ba438(local_234,local_11c);
      FUN_004b9500(local_234,local_11c,0x104);
      FUN_004b9f92(param_2);
      iVar4 = FUN_004b9e57(local_234);
      FUN_004ba024(param_2,iVar4);
      iVar4 = FUN_0045e442(DAT_00534a78,local_11c);
      return iVar4;
    }
  }
  return -1;
}


