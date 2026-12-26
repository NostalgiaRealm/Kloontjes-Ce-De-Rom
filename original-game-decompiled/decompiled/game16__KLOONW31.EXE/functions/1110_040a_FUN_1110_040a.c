
/* ==== FUN_1110_040a @ 1110:040a ==== 
 * signature: undefined __stdcall16far FUN_1110_040a(int param_1, int param_2)
 * body: 1110:040a-1110:04c5
 */

void __stdcall16far FUN_1110_040a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *local_a;
  undefined4 local_6;
  
  local_a = (uint *)0x0;
  if (DAT_1620_7970 != '\0') {
    if (1 < DAT_1620_7972) {
      local_6 = FUN_1150_018e(*(int *)0x7972,(undefined4 *)*(undefined4 *)0x7a90);
      iVar2 = (int)((ulong)local_6 >> 0x10);
      iVar1 = (int)local_6;
      if (iVar2 != 0 || iVar1 != 0) {
        if (*(long *)(iVar1 + 0x76) != 0) {
          local_a = FUN_12c8_0170((int *)(int *)*(undefined4 *)(iVar1 + 0x76),
                                  (int)((ulong)*(undefined4 *)(iVar1 + 0x76) >> 0x10));
        }
      }
    }
    uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if (*(long *)((int)DAT_1628_2592 + 0xaa) != 0) {
      puVar4 = FUN_15f8_d954(param_2,(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0xaa));
      if ((int)((ulong)puVar4 >> 0x10) != 0 || (undefined4 *)puVar4 != (undefined4 *)0x0) {
        puVar5 = (uint *)FUN_15f8_da26(param_1 + -1,puVar4);
        if (puVar5 != (uint *)0x0) {
          FUN_14c0_0a5e(0xffff,'\0',puVar5);
        }
      }
    }
    if (local_a != (uint *)0x0) {
      FUN_12c8_01f0((long *)(uint *)local_a,(int)((ulong)local_a >> 0x10),
                    (undefined4 *)*(undefined4 *)((int)local_6 + 0x76));
    }
  }
  return;
}


