
/* ==== FUN_100048ca @ 100048ca ==== 
 * signature: undefined2 * __cdecl FUN_100048ca(undefined2 * param_1)
 * body: 100048ca-100049c8
 */

undefined2 * __cdecl FUN_100048ca(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  float *pfVar5;
  undefined *puVar6;
  int local_14;
  int local_10;
  float *local_c;
  int local_8;
  
  iVar4 = 1;
  if (DAT_10020b38 == 0) {
    iVar4 = (int)DAT_10020b12;
  }
  local_8 = 0;
  local_10 = 0x12;
  if (DAT_10020b10 != 3) {
    local_10 = 0;
  }
  if (local_10 != 0) {
    local_c = (float *)&DAT_1001a920;
    do {
      DAT_100193f0 = DAT_100193f0 - 0x20 & 0x1ff;
      if (0 < iVar4) {
        iVar2 = 0;
        pfVar5 = local_c;
        local_14 = iVar4;
        do {
          iVar1 = (short)DAT_100193f0 + iVar2;
          iVar2 = iVar2 + 0x200;
          FUN_100049c9(pfVar5,(float *)(&DAT_1001cd20 + iVar1));
          local_14 = local_14 + -1;
          pfVar5 = pfVar5 + 0x240;
        } while (local_14 != 0);
      }
      FUN_1000526c(DAT_100193f0,0x1001e540,local_8,iVar4);
      local_8 = local_8 + 0x20;
      local_c = local_c + 0x20;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  if (0 < iVar4) {
    puVar6 = &DAT_1001e540;
    puVar3 = param_1;
    local_c = (float *)iVar4;
    do {
      FUN_100051dd(puVar3,puVar6,iVar4,local_8);
      puVar6 = puVar6 + 0x1200;
      local_c = (float *)((int)local_c + -1);
      puVar3 = puVar3 + 1;
    } while (local_c != (float *)0x0);
  }
  return param_1 + local_8 * iVar4;
}


