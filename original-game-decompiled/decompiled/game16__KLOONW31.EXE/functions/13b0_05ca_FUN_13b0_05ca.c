
/* ==== FUN_13b0_05ca @ 13b0:05ca ==== 
 * signature: undefined __cdecl16far FUN_13b0_05ca(void)
 * body: 13b0:05ca-13b0:0679
 */

void __cdecl16far FUN_13b0_05ca(void)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  byte local_110 [262];
  uint *local_a;
  int *local_6;
  
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  local_6 = (int *)*(undefined4 *)((int)DAT_1628_2592 + 0x76);
  if (local_6 != (int *)0x0) {
    if (*(long *)((int)*(undefined4 *)local_6 + 0x18) != -1) {
      *(undefined4 *)((int)*(undefined4 *)local_6 + 0x1c) =
           *(undefined4 *)((int)DAT_1628_2592 + 0x72);
    }
    uVar5 = (undefined2)((ulong)*(undefined4 *)local_6 >> 0x10);
    iVar3 = (int)*(undefined4 *)local_6;
    uVar4 = DAT_1628_2592._2_2_;
    puVar2 = (undefined4 *)((int)DAT_1628_2592 + 0x7e);
    *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)((int)DAT_1628_2592 + 0x7a);
    *(undefined4 *)(iVar3 + 0x38) = *puVar2;
    FUN_15c0_422a(local_6);
    pbVar1 = (byte *)((int)*(undefined4 *)0x4660 + 0x546a);
    *pbVar1 = *pbVar1 | 0x20;
    FUN_11d8_0b50(local_110,unaff_SS);
    local_a = FUN_15d0_959c((byte *)CONCAT22(unaff_SS,local_110));
    FUN_1058_0774((long *)*(undefined4 *)((int)*(undefined4 *)local_6 + 0x20));
    *(undefined4 *)((int)*(undefined4 *)local_6 + 0x20) = local_a;
  }
  return;
}


