
/* ==== FUN_00462c03 @ 00462c03 ==== 
 * signature: undefined __stdcall FUN_00462c03(int * param_1, undefined4 param_2)
 * body: 00462c03-00462ce2
 */

void FUN_00462c03(int *param_1,undefined4 param_2)

{
  short sVar1;
  int *piVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  byte local_118;
  char local_117 [263];
  int local_10;
  int *local_c;
  short local_8;
  short local_6;
  
  if ((param_1 != (int *)0x0) && (local_c = *(int **)(*param_1 + 4), local_c != (int *)0x0)) {
    piVar2 = (int *)FUN_00463b6b(param_2,'\0');
    if (piVar2 != (int *)0x0) {
      local_6 = 0;
      sVar1 = *(short *)(*piVar2 + 2);
      piVar2 = *(int **)(*piVar2 + 4);
      if (0 < sVar1) {
        do {
          iVar5 = (int)local_6;
          FUN_00464203(*(short *)(*piVar2 + 6 + iVar5 * 0x12),&local_118);
          local_117[local_118] = '\0';
          if (local_118 == 0xff) {
            sVar3 = _strlen(local_117);
          }
          else {
            sVar3 = (size_t)local_118;
          }
          if (sVar3 != 0) {
            uVar4 = FUN_00463c49(local_c,&local_118,2,&local_8,&local_10);
            if ((char)uVar4 != '\0') {
              *(short *)(*piVar2 + 6 + iVar5 * 0x12) = local_8;
            }
          }
          local_6 = local_6 + 1;
        } while (local_6 < sVar1);
      }
    }
  }
  return;
}


