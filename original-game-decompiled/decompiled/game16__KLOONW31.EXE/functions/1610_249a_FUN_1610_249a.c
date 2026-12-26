
/* ==== FUN_1610_249a @ 1610:249a ==== 
 * signature: undefined2 __cdecl16far FUN_1610_249a(void)
 * body: 1610:249a-1610:2566;1610:2568-1610:2591
 */

undefined2 __cdecl16far FUN_1610_249a(void)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined2 uStack_18;
  undefined4 local_16 [2];
  long local_e;
  long local_a;
  long local_6;
  
  uVar3 = DAT_1628_1fba;
  local_e = 0;
  puVar1 = (uint *)0x45e8;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x45ea = *(int *)0x45ea + (uint)(0xfffe < uVar2);
  local_6 = *(long *)0x45e8;
  iVar6 = 1;
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7ee) = 1;
  uStack_18 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
  if (0 < *(int *)(iVar4 + 8)) {
    iVar5 = 0x18;
    do {
      local_a = *(long *)(*(int *)(iVar4 + iVar5 + 8) * 0x168 + *DAT_1628_0bea + -0x144);
      if (local_a != 0) {
        uVar3 = FUN_1510_0068((long *)CONCAT22(unaff_SS,&local_e),(undefined4 *)0x0,
                              (undefined4 *)CONCAT22(unaff_SS,local_16),0,0x2ed,0,local_a);
        if ((char)uVar3 != '\0') break;
        if (*(long *)0x45e8 != local_6) {
          *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7ee) = 0;
          *(undefined1 *)0x45e6 = 0;
          goto LAB_1610_2588;
        }
      }
      iVar5 = iVar5 + 0x18;
      iVar6 = iVar6 + 1;
      uStack_18 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
    } while (iVar6 <= *(int *)(iVar4 + 8));
  }
  *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7ee) = 0;
LAB_1610_2588:
  return (undefined2)local_e;
}


