
/* ==== FUN_1610_187a @ 1610:187a ==== 
 * signature: uint * __stdcall16far FUN_1610_187a(int param_1, undefined4 param_2)
 * body: 1610:187a-1610:1927
 */

uint * __stdcall16far FUN_1610_187a(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_1a;
  uint *local_16;
  undefined4 local_12;
  int local_e;
  int local_c;
  undefined4 *local_a;
  uint *local_6;
  
  local_a = (undefined4 *)FUN_15c8_0fb8(param_2);
  if (local_a == (undefined4 *)0x0) {
    return (uint *)0x0;
  }
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar1 = *(undefined2 *)((int)DAT_1628_2592 + 0x7c8);
  *(int *)((int)DAT_1628_2592 + 0x7c8) = param_1;
  local_6 = FUN_15f8_968e(local_a);
  if ((int)((ulong)local_6 >> 0x10) != 0 || (uint *)local_6 != (uint *)0x0) {
    local_12 = 4;
    local_e = param_1 + -5;
    local_c = local_e >> 0xf;
    FUN_15f8_969e(&local_12,unaff_SS,0x2bf,0,(int *)local_6);
    local_1a = 6;
    local_16 = local_6;
    FUN_1510_0464((long *)CONCAT22(unaff_SS,&local_a),(undefined4 *)0x0,
                  (undefined4 *)CONCAT22(unaff_SS,&local_1a),1,0x1f7,0,(undefined4 *)local_6);
    *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = uVar1;
  }
  return local_6;
}


