
/* ==== FUN_15f8_5718 @ 15f8:5718 ==== 
 * signature: undefined __stdcall16far FUN_15f8_5718(long * param_1, long param_2)
 * body: 15f8:5718-15f8:57d0
 */

void __stdcall16far FUN_15f8_5718(long *param_1,long param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_1e [2];
  long local_1a;
  long *local_16;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_12 = 2;
  local_e = 0;
  uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcd2 >> 0x10);
  iVar5 = (int)*(undefined4 *)*(undefined4 *)0xbcd2;
  local_a = *(int *)(iVar5 + 0xc);
  local_8 = 0;
  if (0 < *(int *)(iVar5 + 0xc)) {
    local_4 = 0;
    local_6 = local_a;
    do {
      piVar2 = (int *)*(undefined4 *)0xbcd2;
      iVar5 = ((int *)piVar2)[1];
      puVar3 = (undefined4 *)(*piVar2 + local_4 + 0x14);
      piVar6 = local_1e;
      for (iVar4 = 3; iVar4 != 0; iVar4 = iVar4 + -1) {
        piVar2 = piVar6;
        piVar6 = piVar6 + 2;
        puVar1 = puVar3;
        puVar3 = puVar3 + 1;
        *(undefined4 *)piVar2 = *puVar1;
      }
      if ((((local_1e[0] != -1) && (local_1e[0] != 0x95)) && (local_1a == param_2)) &&
         (local_16 == param_1)) {
        FUN_1058_078a(local_1a,local_16);
        uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcd2 >> 0x10);
        iVar5 = (int)*(undefined4 *)*(undefined4 *)0xbcd2 + local_4;
        *(undefined4 *)(iVar5 + 0x18) = local_12;
        *(undefined4 *)(iVar5 + 0x1c) = local_e;
      }
      local_4 = local_4 + 0xc;
      local_6 = local_6 + -1;
    } while (local_6 != 0);
  }
  return;
}


