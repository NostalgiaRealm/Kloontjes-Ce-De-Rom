
/* ==== FUN_10a0_1a34 @ 10a0:1a34 ==== 
 * signature: undefined __cdecl16far FUN_10a0_1a34(void)
 * body: 10a0:1a34-10a0:1ace
 */

void __cdecl16far FUN_10a0_1a34(void)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 in_DX;
  undefined2 uVar5;
  undefined2 extraout_DX;
  undefined2 uVar6;
  
  cVar2 = FUN_10a0_1a30();
  if (cVar2 != '\0') {
    puVar3 = (undefined4 *)FUN_1018_03bc();
    uVar5 = in_DX;
    puVar4 = (undefined4 *)FUN_1018_03bc();
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar4 + 0x16);
    **(long **)*(undefined4 *)((int)*puVar3 + 6) = **(long **)*(undefined4 *)((int)uVar1 + 0x2a) + 1
    ;
    FUN_1198_069c(0,(ulong *)0x0,(int *)0x0,0);
    uVar5 = extraout_DX;
    puVar3 = (undefined4 *)FUN_1018_03bc();
    uVar6 = uVar5;
    puVar4 = (undefined4 *)FUN_1018_03bc();
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar4 + 0x16);
    **(undefined4 **)*(undefined4 *)((int)*puVar3 + 6) =
         **(undefined4 **)*(undefined4 *)((int)uVar1 + 0x2a);
    DAT_1628_0b0a = 0;
  }
  return;
}


