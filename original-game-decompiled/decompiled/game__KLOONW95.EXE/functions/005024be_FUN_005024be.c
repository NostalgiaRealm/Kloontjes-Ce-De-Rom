
/* ==== FUN_005024be @ 005024be ==== 
 * signature: int __stdcall FUN_005024be(int param_1, uint * param_2)
 * body: 005024be-00502643
 */

int FUN_005024be(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int **ppiVar6;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  char local_6;
  char local_5;
  
  local_14 = (int *)0x0;
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  local_6 = '\0';
  local_5 = '\0';
  iVar1 = FUN_004a8793(param_1,1,0,&local_14);
  if (iVar1 == 0) {
    iVar1 = FUN_004a8793((int)param_2,1,1,&local_c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_14 + 0xc))(local_14,0,0);
      if (iVar1 == 0) {
        local_6 = '\x01';
        iVar1 = (**(code **)(*local_c + 0xc))(local_c,2,0);
        if (iVar1 == 0) {
          local_5 = '\x01';
          ppiVar6 = &local_10;
          puVar5 = &DAT_00524198;
          piVar4 = (int *)&DAT_005243a8;
          piVar2 = (int *)FUN_0044eb11();
          iVar1 = FUN_00505750(piVar2,piVar4,puVar5,(int *)ppiVar6);
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*local_10 + 0xc))(local_10,local_14,0,local_c);
            if (iVar1 == 0) {
              do {
                iVar1 = (**(code **)(*local_10 + 0x10))(local_10,local_14,local_c);
              } while (iVar1 == 0);
              if (iVar1 == -0x7ffbfbb4) {
                iVar1 = (**(code **)(*local_10 + 0x14))(local_10,local_14,local_c);
              }
              else {
                (**(code **)(*local_10 + 0x18))(local_10);
              }
              if (iVar1 == 0) {
                iVar1 = (**(code **)(*local_c + 0x20))(local_c,&local_18);
                FUN_0050386e(param_2,local_18);
              }
            }
          }
        }
      }
    }
  }
  if (local_6 != '\0') {
    iVar3 = (**(code **)(*local_14 + 0x10))(local_14);
    if (iVar1 == 0) {
      iVar1 = iVar3;
    }
  }
  if (local_5 != '\0') {
    iVar3 = (**(code **)(*local_c + 0x10))(local_c);
    if (iVar1 == 0) {
      iVar1 = iVar3;
    }
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar1;
}


