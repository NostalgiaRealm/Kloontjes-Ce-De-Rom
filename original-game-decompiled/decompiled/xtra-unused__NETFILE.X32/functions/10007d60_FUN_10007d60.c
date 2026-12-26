
/* ==== FUN_10007d60 @ 10007d60 ==== 
 * signature: undefined4 __stdcall FUN_10007d60(int param_1, undefined4 * param_2, uint * param_3, char * param_4)
 * body: 10007d60-10007e8b
 */

undefined4 FUN_10007d60(int param_1,undefined4 *param_2,uint *param_3,char *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_1f4 [500];
  
  uVar5 = 0;
  piVar2 = *(int **)(param_1 + 0xc);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  iVar3 = __strcmpi(param_4,s_MIOKey_FileLength_1001aa90);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,s_content_length_1001ab10,local_1f4,500);
    if (iVar3 == 0) {
      uVar5 = 0x8004002a;
    }
    else {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 3;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = 4;
      }
    }
  }
  else {
    iVar3 = __strcmpi(param_4,s_MIOKey_FileType_1001aafc);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,s_content_type_1001aaec);
      if (iVar3 == 0) {
        return 0x8004002a;
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 9;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,param_4,local_1f4,500);
      if (iVar3 == 0) {
        return 0x8004002a;
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 9;
      }
    }
    if (param_3 != (uint *)0x0) {
      FUN_10007940(&stack0xfffffdfc,500);
      uVar4 = 0xffffffff;
      pcVar6 = &stack0xfffffdfc;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      *param_3 = ~uVar4;
    }
  }
  return uVar5;
}


