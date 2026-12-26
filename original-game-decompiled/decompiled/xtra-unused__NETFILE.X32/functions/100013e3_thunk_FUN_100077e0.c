
/* ==== thunk_FUN_100077e0 @ 100013e3 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100077e0(int param_1, undefined4 param_2, char * param_3, int param_4, char * param_5)
 * body: 100013e3-100013e7
 * thunk to: FUN_100077e0
 */

undefined4
thunk_FUN_100077e0(int param_1,undefined4 param_2,char *param_3,int param_4,char *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint unaff_retaddr;
  undefined4 auStack_20 [6];
  int iStack_8;
  undefined4 *puStack_4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  uVar4 = 0;
  puVar5 = auStack_20;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  iVar3 = __strcmpi(param_5,s_MIOKey_FileLength_1001aa90);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,s_content_length_1001ab10,auStack_20,0x1e);
    if (iVar3 == 0) {
      uVar4 = 0x8004002a;
    }
    else if (iStack_8 == 3) {
      if (unaff_retaddr < 4) {
        uVar4 = 0x8004002d;
      }
      else {
        uVar2 = FUN_1000cb00(&stack0xffffffd0,(undefined4 *)&stack0xffffffcc,10);
        *puStack_4 = uVar2;
      }
    }
    else {
      uVar4 = 0x8004002b;
    }
  }
  else {
    iVar3 = __strcmpi(param_5,s_MIOKey_FileType_1001aafc);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,s_content_type_1001aaec);
      if (iVar3 == 0) {
        return 0x8004002a;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x24))(piVar1,param_5,param_3,param_4);
      if (iVar3 == 0) {
        return 0x8004002a;
      }
    }
    if (iStack_8 == 9) {
      FUN_10007940(param_3,param_4);
    }
    else {
      uVar4 = 0x8004002b;
    }
  }
  return uVar4;
}


