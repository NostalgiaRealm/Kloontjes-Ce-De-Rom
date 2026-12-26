
/* ==== FUN_14c0_08ca @ 14c0:08ca ==== 
 * signature: undefined __stdcall16far FUN_14c0_08ca(void)
 * body: 14c0:08ca-14c0:0976
 */

void __stdcall16far FUN_14c0_08ca(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined2 local_6;
  int local_4;
  
  FUN_15d0_948c(4);
  puVar2 = (undefined4 *)FUN_1498_05da(&local_6);
  uVar1 = *puVar2;
  iVar4 = *(int *)((int)puVar2 + 2);
  while ((iVar4 != 0 &&
         (piVar3 = (int *)FUN_1010_0052(uVar1), local_4 = iVar4, iVar4 != 0 || piVar3 != (int *)0x0)
         )) {
    if ((char)piVar3[7] != '\0') {
      if ((char)piVar3[7] == '\v') {
        iVar5 = piVar3[0xc];
      }
      else {
        iVar5 = 4;
      }
      FUN_15c0_f450(0,0,0xb0000,(int *)CONCAT22(iVar4,piVar3));
      FUN_14c0_07a6((undefined4 *)*(undefined4 **)piVar3,
                    (int)((ulong)*(undefined4 **)piVar3 >> 0x10),uVar1,iVar5);
    }
    puVar2 = (undefined4 *)FUN_1498_0656(&local_6,uVar1);
    uVar1 = *puVar2;
    iVar4 = *(int *)((int)puVar2 + 2);
  }
  FUN_15d0_948c(0);
  return;
}


