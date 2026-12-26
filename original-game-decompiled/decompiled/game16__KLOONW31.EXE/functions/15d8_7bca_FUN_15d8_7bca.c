
/* ==== FUN_15d8_7bca @ 15d8:7bca ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_7bca(byte param_1, undefined2 param_2, long param_3, undefined4 param_4)
 * body: 15d8:7bca-15d8:7c00;15d8:7c02-15d8:7c4d
 */

undefined4 __stdcall16far
FUN_15d8_7bca(byte param_1,undefined2 param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  long lVar4;
  undefined2 local_8;
  undefined2 local_6;
  
  lVar4 = FUN_15d8_7390((undefined4 *)CONCAT22(unaff_SS,&local_8),param_3);
  if (lVar4 != 0) {
    uVar3 = (undefined2)((ulong)param_4 >> 0x10);
    iVar2 = (int)param_4;
    if (*(char *)(iVar2 + 0x5f2b) == '\0') {
      iVar1 = (int)param_3 * 0x18 + iVar2 + 0x90;
    }
    else {
      iVar1 = (int)param_3 * 0x18 + iVar2 + 0x1020;
    }
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) & 0xc0;
    if (*(char *)(iVar2 + 0x5f2b) == '\0') {
      iVar2 = (int)param_3 * 0x18 + iVar2 + 0x90;
    }
    else {
      iVar2 = (int)param_3 * 0x18 + iVar2 + 0x1020;
    }
    *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) | param_1 & 0x3f;
  }
  return CONCAT22(local_6,local_8);
}


