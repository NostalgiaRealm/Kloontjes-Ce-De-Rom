
/* ==== FUN_13a0_0844 @ 13a0:0844 ==== 
 * signature: undefined __cdecl16far FUN_13a0_0844(void)
 * body: 13a0:0844-13a0:091f
 */

void __cdecl16far FUN_13a0_0844(void)

{
  long *plVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  int local_4;
  
  local_e = (undefined4 *)CONCAT22(DAT_1628_1bd8,(undefined4 *)0x4660);
  if ((*(char *)((int)*(undefined4 *)0x4660 + 0x5f12) != '\0') &&
     (*(long *)((int)*local_e + 0x5f00) != 0)) {
    uVar4 = FUN_1030_0000(*(ulong *)((int)DAT_1628_2592 + 0x82));
    if ((char)uVar4 != '\0') {
      iVar5 = FUN_1010_01b6(*(undefined4 *)((int)*local_e + 0x5f0e));
      if (in_DX != 0 || iVar5 != 0) {
        local_4 = in_DX;
        cVar3 = FUN_1608_43da((int)*(char *)(iVar5 + 0xe));
        if (cVar3 != '\0') {
          if (*(char *)0x4649 != '\0') {
            FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
            uVar2 = *(undefined4 *)*(undefined4 *)((int)*local_e + 0x5f00);
            uVar2 = *(undefined4 *)((int)uVar2 + 0x52);
            FUN_1608_6fbe((int)uVar2,(uint *)((ulong)uVar2 >> 0x10));
            FUN_1018_011e((uint *)CONCAT22(local_4,(uint *)(iVar5 + 0x1e)));
          }
          plVar1 = (long *)*(undefined4 *)((int)*local_e + 0x5f00);
          FUN_1378_029c((long *)plVar1,(int)((ulong)plVar1 >> 0x10));
          if (*(char *)0x4649 != '\0') {
            FUN_15d0_951a();
            FUN_1608_6fbe((int)local_a,(uint *)((ulong)local_a >> 0x10));
          }
        }
      }
    }
  }
  return;
}


