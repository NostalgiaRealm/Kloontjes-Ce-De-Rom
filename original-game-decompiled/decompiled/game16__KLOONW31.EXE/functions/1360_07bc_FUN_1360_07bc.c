
/* ==== FUN_1360_07bc @ 1360:07bc ==== 
 * signature: undefined __stdcall16far FUN_1360_07bc(int * param_1, int * param_2)
 * body: 1360:07bc-1360:0875
 */

void __stdcall16far FUN_1360_07bc(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_32;
  int local_30;
  undefined2 local_2e;
  int local_2a;
  int local_28;
  int local_22;
  uint local_20;
  undefined2 local_1e;
  int local_1a;
  int local_18;
  int local_6;
  int local_4;
  
  local_4 = *param_2;
  local_6 = *param_1;
  puVar3 = (undefined4 *)((int)DAT_1628_0f7e + 10);
  piVar5 = &local_32;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    piVar2 = piVar5;
    piVar5 = piVar5 + 2;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *(undefined4 *)piVar2 = *puVar1;
  }
  if (local_30 == 0) {
    if (local_32 != 0) {
      local_4 = local_4 + (local_2a - local_1a);
      local_6 = local_6 + (local_28 - local_18);
    }
  }
  else {
    local_4 = MULDIV(unaff_CS,local_1e,local_2e);
    local_4 = local_4 + local_2a;
    local_6 = MULDIV();
    local_6 = local_6 + local_28;
  }
  if ((local_22 != 0) || ((local_20 & 0x7ff) != 0)) {
    FUN_1360_0128((int *)CONCAT22(unaff_SS,&local_6),(int *)CONCAT22(unaff_SS,&local_4));
  }
  *param_2 = local_4;
  *param_1 = local_6;
  return;
}


