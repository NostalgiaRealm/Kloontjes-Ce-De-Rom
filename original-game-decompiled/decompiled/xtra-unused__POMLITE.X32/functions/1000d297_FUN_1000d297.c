
/* ==== FUN_1000d297 @ 1000d297 ==== 
 * signature: undefined __cdecl FUN_1000d297(int * param_1, int param_2, DWORD param_3, undefined4 param_4, undefined * param_5, int param_6)
 * body: 1000d297-1000d372
 */

void __cdecl
FUN_1000d297(int *param_1,int param_2,DWORD param_3,undefined4 param_4,undefined *param_5,
            int param_6)

{
  undefined4 uVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD *pDVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_10029440;
  pcStack_10 = FUN_1000ebb8;
  *unaff_FS_OFFSET = &uStack_14;
  uVar1 = *(undefined4 *)(param_2 + -4);
  pDVar4 = FUN_1000d6d4();
  DVar2 = pDVar4[0x1a];
  pDVar4 = FUN_1000d6d4();
  DVar3 = pDVar4[0x1b];
  pDVar4 = FUN_1000d6d4();
  pDVar4[0x1a] = (DWORD)param_1;
  pDVar4 = FUN_1000d6d4();
  pDVar4[0x1b] = param_3;
  local_8 = 1;
  iVar5 = FUN_1000b49f(param_2,param_4,param_5,param_6);
  local_8 = 0xffffffff;
  *(undefined4 *)(param_2 + -4) = uVar1;
  pDVar4 = FUN_1000d6d4();
  pDVar4[0x1a] = DVar2;
  pDVar4 = FUN_1000d6d4();
  pDVar4[0x1b] = DVar3;
  if ((((*param_1 == -0x1f928c9d) && (param_1[4] == 3)) && (param_1[5] == 0x19930520)) &&
     (iVar5 != 0)) {
    __abnormal_termination();
    FUN_1000d5c7((int)param_1);
  }
  return;
}


