
/* ==== FUN_15c8_e2dc @ 15c8:e2dc ==== 
 * signature: undefined __stdcall16far FUN_15c8_e2dc(int param_1, int param_2, int param_3, undefined2 param_4)
 * body: 15c8:e2dc-15c8:e3ca;15c8:e3cc-15c8:e3db
 */

void __stdcall16far FUN_15c8_e2dc(int param_1,int param_2,int param_3,undefined2 param_4)

{
  uint *puVar1;
  int in_DX;
  int iVar2;
  long lVar3;
  int local_12;
  int local_10;
  long local_6;
  
  local_6 = 0;
  if ((-1 < param_2) && ((0 < param_2 || (param_1 != 0)))) {
    local_10 = param_1;
    local_12 = param_2 + -1 + (uint)(param_1 != 0);
    do {
      puVar1 = (uint *)FUN_15d0_00b6(local_6,param_3,param_4);
      puVar1[6] = puVar1[6] & 0x7f1f;
      if (local_6 < 3) {
        iVar2 = (puVar1[1] + 0xadb7) - (uint)(*puVar1 < 0x4658);
        if (*puVar1 == 0x4658 && iVar2 == 0) {
          *(long *)(param_3 + 0x38) = *(long *)(puVar1 + 2) + 8;
        }
        (puVar1 + 8)[0] = 0;
        (puVar1 + 8)[1] = 0;
        in_DX = iVar2;
      }
      else {
        if ((puVar1[6] & 4) == 0) {
          (puVar1 + 8)[0] = 0;
          (puVar1 + 8)[1] = 0;
        }
        if (*(long *)(puVar1 + 2) == -1) {
          (puVar1 + 2)[0] = 0;
          (puVar1 + 2)[1] = 0;
        }
      }
      local_6 = local_6 + 1;
      local_10 = local_10 + -1;
    } while ((local_10 != 0) || (local_12 = local_12 + -1, -1 < local_12));
  }
  while (lVar3 = FUN_15c8_e9ae(param_3,param_4), lVar3 != -1) {
    FUN_15c8_e65e(lVar3,CONCAT22(param_4,param_3));
  }
  *(undefined2 *)(param_3 + 0x80) = 0;
  return;
}


