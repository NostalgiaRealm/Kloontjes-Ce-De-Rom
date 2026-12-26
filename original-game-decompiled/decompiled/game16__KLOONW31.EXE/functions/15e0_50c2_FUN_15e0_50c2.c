
/* ==== FUN_15e0_50c2 @ 15e0:50c2 ==== 
 * signature: undefined __stdcall16far FUN_15e0_50c2(void)
 * body: 15e0:50c2-15e0:5150
 */

void __stdcall16far FUN_15e0_50c2(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  uint *puVar4;
  ulong local_8;
  undefined2 local_4;
  
  FUN_15c0_f584((long *)*(undefined4 *)((int)DAT_1628_2592 + 0x66));
  puVar4 = FUN_1120_066a(0,0,8,0x20);
  uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar2 = (int)DAT_1628_2592;
  *(undefined2 *)(iVar2 + 0x66) = (uint *)puVar4;
  *(undefined2 *)(iVar2 + 0x68) = (int)((ulong)puVar4 >> 0x10);
  uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if (*(long *)((int)DAT_1628_2592 + 0x66) != 0) {
    local_4 = 0;
    FUN_11b8_0918(2,(undefined2 *)
                    CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,&local_4)),4,
                  (int *)*(undefined4 *)((int)DAT_1628_2592 + 0x66));
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x66);
    local_8 = *(ulong *)((int)uVar1 + 0xc);
    FUN_1608_4394('\x01',5,(ulong *)CONCAT22(unaff_SS,&local_8));
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x66);
    *(ulong *)((int)uVar1 + 0xc) = local_8;
  }
  return;
}


