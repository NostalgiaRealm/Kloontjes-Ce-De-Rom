
/* ==== FUN_1360_058a @ 1360:058a ==== 
 * signature: undefined __stdcall16far FUN_1360_058a(int * param_1, int * param_2)
 * body: 1360:058a-1360:0645
 */

void __stdcall16far FUN_1360_058a(int *param_1,int *param_2)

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
  undefined2 local_2c;
  int local_2a;
  int local_28;
  int local_22;
  uint local_20;
  undefined2 local_1e;
  undefined2 local_1c;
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
  if ((local_22 != 0) || ((local_20 & 0x7ff) != 0)) {
    FUN_1360_005c(0,(int *)CONCAT22(unaff_SS,&local_6),(int *)CONCAT22(unaff_SS,&local_4));
  }
  if (local_30 == 0) {
    if (local_32 != 0) {
      local_4 = local_4 + (local_1a - local_2a);
      local_6 = local_6 + (local_18 - local_28);
    }
  }
  else {
    local_4 = MULDIV(unaff_CS,local_2e,local_1e);
    local_4 = local_4 + local_1a;
    local_6 = MULDIV(0x1778,local_2c,local_1c);
    local_6 = local_6 + local_18;
  }
  *param_2 = local_4;
  *param_1 = local_6;
  return;
}


