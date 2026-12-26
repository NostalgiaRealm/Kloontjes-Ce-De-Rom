
/* ==== FUN_1520_0344 @ 1520:0344 ==== 
 * signature: uint __stdcall16far FUN_1520_0344(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1520:0344-1520:040c;1520:040e-1520:043b
 */

uint __stdcall16far FUN_1520_0344(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint in_DX;
  uint uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  long *local_c;
  uint local_8 [2];
  uint local_4;
  
  uVar2 = FUN_1010_01b6(*param_3);
  uVar5 = in_DX | uVar2;
  if (uVar5 == 0) {
    return uVar2;
  }
  *param_1 = 0;
  local_4 = in_DX;
  uVar3 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_8),*param_3);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  iVar4 = FUN_1010_0052(*param_3);
  bVar1 = *(byte *)(iVar4 + 0xe);
  if (bVar1 != 0xd) {
    if (0xd < bVar1) goto LAB_1520_0427;
    if (bVar1 != 1) {
      if (bVar1 == 5) {
        uVar6 = FUN_1610_a3f6(1,(undefined4 *)*(undefined4 *)(uVar2 + 0x14));
        *(int *)param_1 = (int)uVar6;
        *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar6 >> 0x10);
      }
      goto LAB_1520_0427;
    }
  }
  local_c = (long *)0x0;
  FUN_1608_48a6('\0','\x01',(undefined4 *)(uVar2 + 0x1e),local_4,(long *)&local_c,unaff_SS,
                (undefined4 *)CONCAT22(local_4,(undefined4 *)(uVar2 + 0x14)));
  if ((*(int *)0x4656 == 0) && (local_c != (long *)0x0)) {
    uVar6 = FUN_1610_a3f6(1,local_c);
    *(int *)param_1 = (int)uVar6;
    *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar6 >> 0x10);
    FUN_1080_0d48((long *)local_c,(int)((ulong)local_c >> 0x10));
  }
LAB_1520_0427:
  uVar6 = FUN_1040_0814(local_8[0],*param_3);
  return (uint)uVar6;
}


