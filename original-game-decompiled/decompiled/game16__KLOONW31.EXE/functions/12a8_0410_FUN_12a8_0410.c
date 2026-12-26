
/* ==== FUN_12a8_0410 @ 12a8:0410 ==== 
 * signature: undefined __stdcall16far FUN_12a8_0410(undefined4 * param_1, undefined2 param_2)
 * body: 12a8:0410-12a8:048c;12a8:048e-12a8:04ad
 */

void __stdcall16far FUN_12a8_0410(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x30) = *param_1;
  *(undefined4 *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x2e) =
       *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x30);
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1628_0f7e;
  if (*(int *)(iVar1 + 10) != 0) {
    FUN_1360_058a((int *)CONCAT22(uVar2,(int *)(iVar1 + 0x2e)),
                  (int *)CONCAT22(uVar2,(int *)(iVar1 + 0x30)));
  }
  FUN_10b0_0e82((int)param_1[1],(int)((ulong)param_1[1] >> 0x10));
  if (-1 < *(int *)(param_1 + 2)) {
    FUN_1040_0a6e(*(uint *)(param_1 + 2));
    FUN_10b8_06d6((byte *)CONCAT22(param_2,(byte *)((int)param_1 + 10)));
    return;
  }
  FUN_1040_0a6e(*(uint *)(param_1 + 2) & 0x7fff);
  FUN_10f0_0e4a((long *)(long *)*(undefined4 *)((int)param_1 + 10),
                (int)((ulong)*(undefined4 *)((int)param_1 + 10) >> 0x10));
  return;
}


