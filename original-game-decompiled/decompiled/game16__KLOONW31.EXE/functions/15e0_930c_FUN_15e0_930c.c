
/* ==== FUN_15e0_930c @ 15e0:930c ==== 
 * signature: undefined __stdcall16far FUN_15e0_930c(uint param_1, int param_2, int * param_3)
 * body: 15e0:930c-15e0:93b2;15e0:93b4-15e0:944a
 */

void __stdcall16far FUN_15e0_930c(uint param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  char local_5 [3];
  
  local_a = 0;
  local_5[0] = '\0';
  *param_3 = param_2;
  *(char *)((int *)param_3 + 9) = (char)param_1;
  ((int *)param_3 + 5)[0] = 0x400;
  ((int *)param_3 + 5)[1] = 0;
  *(char *)((int)(int *)param_3 + 0x13) = '\x01' - ((param_1 & 2) == 0);
  if (param_1 == 0) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1628_2592 + param_2 * 0x18;
    if (*(char *)(iVar2 + 0x10) == '\0') {
      *(undefined4 *)((int *)param_3 + 5) = *(undefined4 *)(iVar2 + 4);
    }
    FUN_15e0_928e(local_5,unaff_SS,(uint *)CONCAT22(unaff_SS,&local_a),param_2,param_3);
  }
  else {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1628_2592;
    if (0 < *(int *)(iVar2 + 8)) {
      iVar4 = 0x18;
      local_5[1] = '\x01';
      local_5[2] = '\0';
      iVar3 = 1;
      do {
        if ((*(char *)(iVar2 + iVar4 + 0x10) == '\0') ||
           (*(char *)((int)(int *)param_3 + 0x13) != '\0')) {
          FUN_15e0_928e(local_5,unaff_SS,(uint *)CONCAT22(unaff_SS,&local_a),iVar3,param_3);
        }
        iVar4 = iVar4 + 0x18;
        iVar3 = iVar3 + 1;
        uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar2 = (int)*(undefined4 *)*DAT_1628_2592;
      } while (iVar3 <= *(int *)(iVar2 + 8));
    }
  }
  *(undefined4 *)((int *)param_3 + 7) = local_a;
  if (local_5[0] == '\0') {
    puVar1 = FUN_1010_0000(&local_12,1,0);
    local_e = *puVar1;
    *(undefined4 *)((int *)param_3 + 1) = local_e;
    puVar1 = FUN_1010_0000(&local_16,0,0);
    *(undefined4 *)((int *)param_3 + 3) = *puVar1;
  }
  return;
}


