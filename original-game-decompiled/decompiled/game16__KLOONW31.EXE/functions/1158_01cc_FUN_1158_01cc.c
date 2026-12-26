
/* ==== FUN_1158_01cc @ 1158:01cc ==== 
 * signature: undefined __stdcall16far FUN_1158_01cc(undefined4 * param_1, undefined2 param_2)
 * body: 1158:01cc-1158:0226;1158:0228-1158:02bd
 */

void __stdcall16far FUN_1158_01cc(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_e;
  int *local_c;
  undefined2 *local_a;
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  iVar1 = *(int *)((int)DAT_1628_0f7e + 0x34);
  iVar2 = *(int *)((int)DAT_1628_0f7e + 0x32);
  local_e = 0;
  local_a = (undefined2 *)&DAT_1628_27c4;
  local_c = (int *)0xde50;
  do {
    local_6 = (int *)CONCAT22((uint *)&UINT_1628_1620,local_c);
    *(undefined4 *)local_c = *param_1;
    *(undefined4 *)(local_c + 2) = param_1[1];
    if (local_e == 0) {
      local_c[3] = local_c[1] + iVar2;
    }
    else if (local_e == 1) {
      local_c[1] = local_c[1] + iVar2;
      local_c[3] = local_c[3] - iVar2;
      local_c[2] = *local_6 + iVar1;
    }
    else if (local_e == 2) {
      local_c[1] = local_c[3] - iVar2;
    }
    else if (local_e == 3) {
      local_c[1] = local_c[1] + iVar2;
      local_c[3] = local_c[3] - iVar2;
      *local_6 = local_c[2] - iVar1;
    }
    if ((local_c[1] < local_c[3]) && (*local_6 < local_c[2])) {
      *local_a = 1;
    }
    else {
      *local_a = 0;
    }
    local_a = local_a + 1;
    local_e = local_e + 1;
    local_c = local_c + 4;
  } while (local_c < (int *)0xde70);
  return;
}


