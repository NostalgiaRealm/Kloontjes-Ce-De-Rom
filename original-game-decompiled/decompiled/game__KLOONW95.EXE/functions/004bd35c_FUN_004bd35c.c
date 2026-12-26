
/* ==== FUN_004bd35c @ 004bd35c ==== 
 * signature: undefined __stdcall FUN_004bd35c(ushort * param_1, short param_2, short param_3)
 * body: 004bd35c-004bd3f1
 */

void FUN_004bd35c(ushort *param_1,short param_2,short param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint local_8;
  
  puVar2 = (undefined4 *)FUN_0043ac8d(&local_8);
  FUN_004358d2(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    if ((param_3 == param_2) && (*(short *)(DAT_0052e60a + 0x5f1a) == param_2)) {
      FUN_004bd2a9(DAT_0052e60a,param_1);
    }
    else {
      FUN_0043ac4b(puVar2,*(uint **)(DAT_0052e60a + 8));
      uVar3 = FUN_0043af68((int)puVar2);
      cVar1 = (char)uVar3;
      while (cVar1 == '\0') {
        FUN_0043af92(puVar2,2);
        if (param_3 < *(short *)((int)puVar2 + 0x5f1a)) break;
        if (param_2 <= *(short *)((int)puVar2 + 0x5f1a)) {
          FUN_004bd2a9((int)puVar2,param_1);
        }
        uVar3 = FUN_0043af68((int)puVar2);
        cVar1 = (char)uVar3;
      }
      FUN_0043aca2(local_8);
    }
  }
  return;
}


