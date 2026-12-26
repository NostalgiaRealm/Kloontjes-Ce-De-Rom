
/* ==== FUN_1310_07c2 @ 1310:07c2 ==== 
 * signature: undefined __stdcall16far FUN_1310_07c2(int param_1, int param_2, int param_3, undefined2 param_4, int param_5)
 * body: 1310:07c2-1310:07e8;1310:07ea-1310:090b
 */

void __stdcall16far
FUN_1310_07c2(int param_1,int param_2,int param_3,undefined2 param_4,int param_5)

{
  byte bVar1;
  undefined2 *puVar2;
  char extraout_AH;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *puVar4;
  uint *puVar5;
  undefined4 local_1e;
  undefined4 uStack_1a;
  int local_14;
  long local_12;
  undefined4 local_e;
  uint local_a;
  int local_8;
  int local_6;
  int local_4;
  
  puVar5 = (uint *)&UINT_1628_1628;
  local_8 = 0;
  local_4 = param_1;
  local_6 = param_3;
  if (param_1 == 0) {
    *(int *)0xb8e = param_3;
    goto LAB_1310_08d1;
  }
  puVar4 = (undefined2 *)GETWINDOWLONG(unaff_CS,0xfffc);
  local_14 = (int)((ulong)puVar4 >> 0x10);
  puVar2 = (undefined2 *)puVar4;
  *(undefined2 *)0xb8e = 0;
  FUN_1220_0328((undefined2 *)0x0,(undefined2 *)CONCAT22(unaff_SS,&local_e),param_5);
  if ((puVar2 == (undefined2 *)&DAT_1628_18b6) && (local_14 == 0x1300)) {
    GETDLGCTRLID((undefined2 *)&DAT_1628_1220,param_5,param_1,puVar5);
    if ((extraout_AH == -2) && (param_2 != 2)) {
      return;
    }
    if ((param_2 != 1) && (param_2 != 2)) {
      return;
    }
    local_a = 0;
    local_12 = 0;
    *(uint *)0x410 = (uint)(param_2 == 2);
    local_8 = 1;
  }
  else if ((puVar2 != (undefined2 *)0x1784) || (local_14 != 0x1300)) {
    FUN_1248_0136((undefined4 *)CONCAT22(unaff_SS,&local_1e),(long *)CONCAT22(unaff_SS,&local_12),
                  (uint *)CONCAT22(unaff_SS,&local_a),local_6,local_e);
  }
  uVar3 = local_a & 0x7f;
  if (uVar3 == 0x40) {
LAB_1310_08b5:
    if ((puVar2 != (undefined2 *)0xbcc) ||
       ((local_14 != 0x1248 || ((param_2 != 0 && (param_2 != 5)))))) goto LAB_1310_08d1;
  }
  else {
    if ((0x40 < uVar3) ||
       ((bVar1 = (byte)uVar3, bVar1 != 0 && ((bVar1 < 4 || (3 < (byte)(bVar1 - 4)))))))
    goto LAB_1310_08d1;
    if ((puVar2 != (undefined2 *)0x1966) ||
       ((local_14 != 0x1300 || ((param_2 != 8 && (param_2 != 5)))))) goto LAB_1310_08b5;
  }
  local_8 = 1;
LAB_1310_08d1:
  if ((local_8 != 0) && (*(int *)&DAT_1628_0406 == 0)) {
    if (local_12 == 0) {
      local_1e = *(undefined4 *)((int)local_e + 0x10);
      uStack_1a = *(undefined4 *)((int)local_e + 0x14);
    }
    FUN_1310_076c(local_4);
  }
  return;
}


