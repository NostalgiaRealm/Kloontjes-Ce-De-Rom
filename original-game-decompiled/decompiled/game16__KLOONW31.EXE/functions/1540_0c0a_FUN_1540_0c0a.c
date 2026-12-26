
/* ==== FUN_1540_0c0a @ 1540:0c0a ==== 
 * signature: undefined __stdcall16far FUN_1540_0c0a(long * param_1)
 * body: 1540:0c0a-1540:0c38;1540:0c3a-1540:0c91
 */

void __stdcall16far FUN_1540_0c0a(long *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  uVar1 = FUN_1310_099c();
  if ((char)uVar1 != '\0') {
    uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if (*(char *)((int)DAT_1628_2592 + 0x7de) != '\0') {
      *(undefined1 *)((int)DAT_1628_2592 + 0x7de) = 0;
      local_6 = *(undefined4 *)((int)DAT_1628_2592 + 0x7c4);
      goto LAB_1540_0c44;
    }
  }
  FUN_1540_00ac((int *)CONCAT22(unaff_SS,&local_6));
LAB_1540_0c44:
  uVar3 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar2 = (int)*(undefined4 *)0x4660;
  if (*(char *)(iVar2 + 0x5f30) != '\0') {
    FUN_1090_0000((int *)CONCAT22(uVar3,(int *)(iVar2 + 0x510e)),(uint *)(iVar2 + 0x5116),uVar3,
                  (uint *)&local_6,unaff_SS);
  }
  ((long *)param_1)[1] = (long)local_6._2_2_;
  *param_1 = (long)(int)(uint)local_6;
  return;
}


