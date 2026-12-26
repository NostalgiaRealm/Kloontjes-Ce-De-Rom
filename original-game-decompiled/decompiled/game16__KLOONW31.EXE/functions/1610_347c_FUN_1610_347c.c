
/* ==== FUN_1610_347c @ 1610:347c ==== 
 * signature: undefined __cdecl16far FUN_1610_347c(void)
 * body: 1610:347c-1610:3525
 */

void __cdecl16far FUN_1610_347c(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 in_DX;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  uVar2 = FUN_1010_03a0();
  local_6 = CONCAT22(in_DX,uVar2);
  if (*(char *)((int)(undefined4 *)DAT_1628_2592 + 0x7e7) != '\0') {
    cVar1 = FUN_1028_09c4();
    if (cVar1 != '\0') {
      *(long *)((int)(undefined4 *)DAT_1628_2592 + 0xae) = local_6;
    }
  }
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  puVar4 = (undefined4 *)DAT_1628_2592;
  if (*(long *)((int)puVar4 + 0xae) + *(long *)((int)puVar4 + 0xb2) < local_6) {
    *(long *)((int)puVar4 + 0xae) = local_6;
    iVar3 = FUN_1218_0096();
    FUN_1218_05c8(5,*(long *)((int)*DAT_1628_0bea +
                              *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar3 * 0x18 + 8) *
                              0x168 + -0x144));
    FUN_1038_0092('\0',5);
    uVar2 = FUN_1010_03a0();
    uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    puVar4 = (undefined4 *)DAT_1628_2592;
    *(undefined2 *)((int)puVar4 + 0xae) = uVar2;
    *(undefined2 *)(puVar4 + 0x2c) = in_DX;
  }
  return;
}


