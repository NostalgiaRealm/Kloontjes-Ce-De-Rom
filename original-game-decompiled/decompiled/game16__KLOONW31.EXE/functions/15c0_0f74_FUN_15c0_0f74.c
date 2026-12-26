
/* ==== FUN_15c0_0f74 @ 15c0:0f74 ==== 
 * signature: undefined __stdcall16far FUN_15c0_0f74(undefined1 * param_1, undefined2 param_2, undefined2 param_3, int * param_4, undefined4 * param_5, undefined4 param_6, int param_7, undefined2 param_8)
 * body: 15c0:0f74-15c0:0fcc;15c0:0fce-15c0:109c
 */

void __stdcall16far
FUN_15c0_0f74(undefined1 *param_1,undefined2 param_2,undefined2 param_3,int *param_4,
             undefined4 *param_5,undefined4 param_6,int param_7,undefined2 param_8)

{
  undefined4 *puVar1;
  long *plVar2;
  int iVar3;
  undefined2 unaff_SS;
  ulong *puVar4;
  undefined4 local_e;
  long local_a;
  long local_6;
  
  param_4[0] = 0;
  param_4[1] = 0;
  *param_1 = 0;
  if ((*(int *)(param_7 + 0x1c) < 0) && (*(char *)(param_7 + 0x33) != '\x01')) {
    if (*(byte *)(param_7 + 0x33) < 0x10) {
      if (*(byte *)(param_7 + 0x33) < 0x10) {
        puVar1 = FUN_10b0_0a00(&local_a,param_6,(undefined4 *)DAT_1628_2592,
                               (int)((ulong)DAT_1628_2592 >> 0x10));
        local_6 = *puVar1;
        if (*(int *)0x77f8 == (int)local_6) {
          puVar1 = FUN_10b0_0a00(&local_a,param_6,(undefined4 *)DAT_1628_2592,
                                 (int)((ulong)DAT_1628_2592 >> 0x10));
          local_6 = *puVar1;
          if (*(int *)0x77fa == *(int *)((int)puVar1 + 2)) {
            return;
          }
        }
        *param_5 = *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(param_7 + 0x18) + 0x2a);
        plVar2 = FUN_10b0_0a00(&local_e,param_6,(undefined4 *)DAT_1628_2592,
                               (int)((ulong)DAT_1628_2592 >> 0x10));
        local_a = *plVar2;
        local_6 = local_a;
        puVar4 = FUN_1028_0632((uint)*(byte *)(param_7 + 0x33),local_a);
        iVar3 = (int)((ulong)puVar4 >> 0x10);
        *param_4 = (int)(ulong *)puVar4;
        ((int *)param_4)[1] = iVar3;
        if (iVar3 != 0 || *param_4 != 0) {
          *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(param_7 + 0x18) + 0x2a) =
               *(undefined4 *)param_4;
        }
      }
    }
    else if (*(int *)((int)*(undefined4 *)*(undefined4 *)0x779a + 4) != 2) {
      *param_1 = 1;
      return;
    }
  }
  return;
}


