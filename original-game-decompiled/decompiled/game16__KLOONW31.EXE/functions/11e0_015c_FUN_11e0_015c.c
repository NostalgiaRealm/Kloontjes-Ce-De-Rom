
/* ==== FUN_11e0_015c @ 11e0:015c ==== 
 * signature: undefined2 __stdcall16far FUN_11e0_015c(byte * param_1, undefined2 param_2)
 * body: 11e0:015c-11e0:01c8;11e0:01ca-11e0:01d1
 */

undefined2 __stdcall16far FUN_11e0_015c(byte *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte local_108 [262];
  
  FUN_1610_09d4(param_1,param_2);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    if (*(int *)((int)DAT_1628_2592 + 0x2e) < iVar3) break;
    FUN_11e0_008c((char *)CONCAT22(unaff_SS,local_108),iVar3);
    FUN_1610_09d4(local_108,unaff_SS);
    iVar2 = FUN_1178_0d76(param_1,param_2,local_108,unaff_SS);
  } while ((char)iVar2 == '\0');
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if (iVar3 <= *(int *)((int)DAT_1628_2592 + 0x2e)) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30);
    return *(undefined2 *)(iVar3 * 4 + (int)uVar1 + -4);
  }
  return 0;
}


