
/* ==== FUN_0043ce52 @ 0043ce52 ==== 
 * signature: undefined __stdcall FUN_0043ce52(int * param_1)
 * body: 0043ce52-0043ce99
 */

void FUN_0043ce52(int *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(DAT_00532760 + 0xa42);
  if (*(ushort *)(DAT_00532760 + 0xa42) < *(ushort *)(DAT_00532760 + 0xa40)) {
    uVar1 = *(ushort *)(DAT_00532760 + 0xa40);
  }
  FUN_004e9295(param_1,((uint)uVar1 * 0x2b110) / 1000 + 3 & 0xfffffff0,2,0x10,0xac44);
  return;
}


