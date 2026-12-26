
/* ==== FUN_1198_08b4 @ 1198:08b4 ==== 
 * signature: undefined2 __stdcall16far FUN_1198_08b4(uint param_1)
 * body: 1198:08b4-1198:0904;1198:0906-1198:0918;1198:091a-1198:0927
 */

undefined2 __stdcall16far FUN_1198_08b4(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  if (0 < (int)param_1) {
    iVar1 = (int)param_1 >> 0xf;
    uVar3 = (undefined2)((ulong)*DAT_1628_0bea >> 0x10);
    iVar2 = (int)*DAT_1628_0bea;
    if ((iVar1 <= *(int *)(iVar2 + 10)) &&
       ((iVar1 < *(int *)(iVar2 + 10) || (param_1 <= *(uint *)(iVar2 + 8))))) {
      if ((*(uint *)(iVar2 + 8) == param_1) && (*(int *)(iVar2 + 10) == iVar1)) {
        FUN_1600_df3a();
        FUN_10c8_0122((long)(int)(param_1 - 1),(undefined4 *)DAT_1628_0bea,
                      (int)((ulong)DAT_1628_0bea >> 0x10));
        FUN_1600_df24();
        return local_4;
      }
      *(undefined4 *)(param_1 * 0x168 + iVar2 + -0x150) = 0;
      return local_4;
    }
  }
  return 0xffff;
}


