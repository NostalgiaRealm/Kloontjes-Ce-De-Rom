
/* ==== FUN_1198_095a @ 1198:095a ==== 
 * signature: int __stdcall16far FUN_1198_095a(long param_1, long * param_2)
 * body: 1198:095a-1198:09da
 */

int __stdcall16far FUN_1198_095a(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  
  local_8 = 1;
  uVar3 = (uint)((ulong)*DAT_1628_0bea >> 0x10);
  iVar1 = (int)*DAT_1628_0bea;
  if (0 < *(long *)(iVar1 + 8)) {
    iVar2 = 0x168;
    do {
      iVar1 = iVar1 + iVar2;
      if ((uVar3 != 0 || iVar1 != 0x154) && (*(long *)(iVar1 + -0x150) != 0)) {
        if (param_1 == -1) {
          uVar3 = FUN_1198_0fa6((long *)param_2,(uint)((ulong)param_2 >> 0x10),
                                (long *)(iVar1 + -0x13a),uVar3);
          if ((char)uVar3 != '\0') {
            return local_8;
          }
        }
        else if (*(long *)(iVar1 + -10) == param_1) {
          return local_8;
        }
      }
      iVar2 = iVar2 + 0x168;
      local_8 = local_8 + 1;
      uVar3 = (uint)((ulong)*DAT_1628_0bea >> 0x10);
      iVar1 = (int)*DAT_1628_0bea;
    } while ((long)local_8 <= *(long *)(iVar1 + 8));
  }
  return 0;
}


