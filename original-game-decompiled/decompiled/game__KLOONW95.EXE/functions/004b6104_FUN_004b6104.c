
/* ==== FUN_004b6104 @ 004b6104 ==== 
 * signature: int __stdcall FUN_004b6104(int param_1, uint param_2, ushort param_3, undefined4 * param_4)
 * body: 004b6104-004b624a
 */

int FUN_004b6104(int param_1,uint param_2,ushort param_3,undefined4 *param_4)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int local_8;
  
  local_8 = 1;
  *(ushort *)(param_1 + 6) = param_3;
  uVar3 = param_4[1];
  *(undefined4 *)(param_1 + 8) = *param_4;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  if ((param_2 & 0xffff0000) == 0) {
    *(uint *)(param_1 + 2) = param_2;
  }
  else {
    uVar2 = FUN_004b606c();
    if ((short)uVar2 != 0xffff) {
      puVar5 = (uint *)(param_1 + 2);
      iVar4 = (short)uVar2 * 0xe;
      *(uint *)((int)&DAT_00536a02 + iVar4) = *puVar5;
      *(uint *)((int)&DAT_00536a06 + iVar4) = param_2;
      uVar1 = *puVar5;
      if ((uVar1 == 0x7fff) || (((uVar1 & 0xffff0000) == 0 && ((uVar1 & 0x8000) != 0)))) {
        *puVar5 = (uint)uVar2;
        puVar5 = thunk_FUN_00428f0f();
        if (puVar5 != (uint *)0x0) {
          *(uint *)*puVar5 = param_2;
          *(ushort *)(*puVar5 + 4) = param_3 | 0x8000;
          uVar1 = *puVar5;
          uVar3 = param_4[1];
          *(undefined4 *)(uVar1 + 6) = *param_4;
          *(undefined4 *)(uVar1 + 10) = uVar3;
          *(undefined2 *)(*puVar5 + 0x20) = 1;
          *(undefined2 *)(*puVar5 + 0x22) = 1;
          *(undefined2 *)(*puVar5 + 0x24) = 1;
          FUN_0042921c(*(uint **)(*puVar5 + 0x2a));
          *(undefined4 *)(*puVar5 + 0x2a) = DAT_0052ac94;
          uVar3 = FUN_004a830a((int *)(*puVar5 + 0x2a));
          if ((short)uVar3 == 0) {
            local_8 = FUN_004b6b40((int *)puVar5);
            if (local_8 == 0) {
              FUN_0042a1da(puVar5);
              *(undefined4 *)(&DAT_00536a0a + iVar4) = 0;
            }
            else {
              *(uint **)(&DAT_00536a0a + iVar4) = puVar5;
            }
          }
          else {
            *(undefined4 *)(*puVar5 + 0x2a) = 0;
            FUN_0042a1da(puVar5);
            *(undefined4 *)(&DAT_00536a0a + iVar4) = 0;
            local_8 = 0;
          }
        }
      }
    }
  }
  return local_8;
}


