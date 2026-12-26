
/* ==== FUN_1298_0212 @ 1298:0212 ==== 
 * signature: undefined4 __stdcall16far FUN_1298_0212(uint param_1, uint param_2, ulong param_3, ulong param_4)
 * body: 1298:0212-1298:0386
 */

undefined4 __stdcall16far FUN_1298_0212(uint param_1,uint param_2,ulong param_3,ulong param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  bool bVar5;
  
  uVar2 = *(undefined4 *)&DAT_1628_0060;
  *(uint *)&DAT_1628_0060 = *(uint *)&DAT_1628_0060 & ~(uint)param_4;
  *(uint *)&DAT_1628_0062 = *(uint *)&DAT_1628_0062 & ~param_4._2_2_;
  *(ulong *)&DAT_1628_0060 = *(ulong *)&DAT_1628_0060 | param_3 & param_4;
  if ((param_2 & 0x20) != 0) {
    *(uint *)0xd3a = (uint)((param_1 & 0x20) != 0);
  }
  if ((param_2 & 0x10) != 0) {
    *(uint *)&DAT_1628_0df4 = (uint)((param_1 & 0x10) != 0);
  }
  if ((param_2 & 1) != 0) {
    *(uint *)&DAT_1628_0f78 = (uint)((param_1 & 1) == 0);
  }
  if ((param_2 & 2) != 0) {
    bVar5 = (param_1 & 2) != 0;
    if (*(int *)((int)(undefined4 *)&DAT_1628_0f7e + 2) != 0 || *(int *)&DAT_1628_0f7e != 0) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
      iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
      if ((bool)*(char *)(iVar3 + 0x109) != bVar5) {
        pbVar1 = (byte *)(iVar3 + 0x40);
        *pbVar1 = *pbVar1 | 1;
      }
      *(bool *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x109) = bVar5;
    }
  }
  if ((param_2 & 4) != 0) {
    *(uint *)0xf74 = (uint)((param_1 & 4) != 0);
  }
  if ((param_2 & 8) != 0) {
    *(uint *)&DAT_1628_0c30 = (uint)((param_1 & 8) != 0);
  }
  if ((param_2 & 0x1000) != 0) {
    *(uint *)0xd9a = (uint)((param_1 & 0x1000) != 0);
  }
  if ((param_2 & 0x2000) != 0) {
    *(uint *)0xd98 = (uint)((param_1 & 0x2000) != 0);
  }
  if ((param_2 & 0x40) != 0) {
    *(uint *)((char *)s_windows_1628_0d8e + 8) = (uint)((param_1 & 0x40) != 0);
  }
  if ((param_2 & 0x80) != 0) {
    *(uint *)0xf76 = (uint)((param_1 & 0x80) != 0);
  }
  if ((param_2 & 0x100) != 0) {
    *(uint *)&DAT_1628_0c32 = (uint)((param_1 & 0x100) != 0);
  }
  if ((param_2 & 0x4000) != 0) {
    *(uint *)&DAT_1628_0210 = (uint)((param_1 & 0x4000) != 0);
  }
  if ((param_2 & 0x8000) != 0) {
    *(uint *)&DAT_1628_11c8 = (uint)((param_1 & 0x8000) != 0);
  }
  if ((param_2 & 0x200) != 0) {
    *(uint *)0xda0 = (uint)((param_1 & 0x200) != 0);
  }
  return uVar2;
}


