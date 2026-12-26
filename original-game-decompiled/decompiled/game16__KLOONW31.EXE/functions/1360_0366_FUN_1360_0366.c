
/* ==== FUN_1360_0366 @ 1360:0366 ==== 
 * signature: undefined __stdcall16far FUN_1360_0366(undefined4 * param_1)
 * body: 1360:0366-1360:0404;1360:0406-1360:0468
 */

void __stdcall16far FUN_1360_0366(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_36;
  int local_34;
  undefined2 local_32;
  int local_2e;
  int local_2c;
  int local_26;
  uint local_24;
  undefined2 local_22;
  int local_1e;
  int local_1c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = *param_1;
  local_6 = ((undefined4 *)param_1)[1];
  puVar3 = (undefined4 *)((int)DAT_1628_0f7e + 10);
  piVar5 = &local_36;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    piVar2 = piVar5;
    piVar5 = piVar5 + 2;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *(undefined4 *)piVar2 = *puVar1;
  }
  if (local_34 == 0) {
    if (local_36 != 0) {
      local_a = CONCAT22(local_a._2_2_ + (local_2c - local_1c),(int)local_a + (local_2e - local_1e))
      ;
      local_6 = CONCAT22(local_6._2_2_ + (local_2c - local_1c),(int)local_6 + (local_2e - local_1e))
      ;
    }
  }
  else {
    iVar4 = MULDIV(unaff_CS,local_22,local_32);
    local_a = CONCAT22(local_a._2_2_,iVar4 + local_2e);
    iVar4 = MULDIV();
    local_a = CONCAT22(iVar4 + local_2c,(int)local_a);
    iVar4 = MULDIV(0x1778,local_22,local_32);
    local_6 = CONCAT22(local_6._2_2_,iVar4 + local_2e);
    iVar4 = MULDIV();
    local_6 = CONCAT22(iVar4 + local_2c,(int)local_6);
  }
  if ((local_26 != 0) || ((local_24 & 0x7ff) != 0)) {
    FUN_1360_0128((int *)CONCAT22(unaff_SS,(int *)((int)&local_a + 2)),
                  (int *)CONCAT22(unaff_SS,&local_a));
    FUN_1360_0128((int *)CONCAT22(unaff_SS,(int *)((int)&local_6 + 2)),
                  (int *)CONCAT22(unaff_SS,&local_6));
    FUN_1360_0000((int *)CONCAT22(unaff_SS,&local_a));
  }
  *param_1 = local_a;
  ((undefined4 *)param_1)[1] = local_6;
  return;
}


