
/* ==== FUN_15f8_d74c @ 15f8:d74c ==== 
 * signature: undefined4 __stdcall16far FUN_15f8_d74c(uint param_1)
 * body: 15f8:d74c-15f8:d768;15f8:d76a-15f8:d7aa
 */

undefined4 __stdcall16far FUN_15f8_d74c(uint param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  uint uVar6;
  undefined2 uVar7;
  
  cVar1 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_1));
  if (cVar1 == '\0') {
    return 0;
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar3 = (int)*(undefined4 *)0x4660 + param_1 * 0x14;
  iVar4 = iVar3 + 0x5522;
  if (*(long *)(iVar3 + 0x552e) == 0) {
    uVar6 = param_1;
    uVar7 = uVar5;
    uVar2 = FUN_15f8_9bb8();
    FUN_15f8_d658(CONCAT22(in_DX,uVar2),uVar6,iVar4,uVar7);
  }
  return CONCAT22(*(undefined2 *)(iVar3 + 0x5530),*(undefined2 *)(iVar3 + 0x552e));
}


