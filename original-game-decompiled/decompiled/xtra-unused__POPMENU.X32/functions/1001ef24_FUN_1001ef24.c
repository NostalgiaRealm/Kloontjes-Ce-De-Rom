
/* ==== FUN_1001ef24 @ 1001ef24 ==== 
 * signature: int __cdecl FUN_1001ef24(int param_1, int param_2)
 * body: 1001ef24-1001f01f
 */

int __cdecl FUN_1001ef24(int param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_10;
  int local_c;
  
  uVar3 = FUN_10002ca0(param_2);
  uVar4 = FUN_10002ca0(param_1);
  local_c = 0;
  do {
    if ((*(char *)(local_c + param_1) == '\0') || (uVar4 < local_c + uVar3)) {
      return 0;
    }
    bVar1 = true;
    for (local_10 = 0; local_10 < uVar3; local_10 = local_10 + (int)sVar2) {
      iVar5 = FUN_1001f020(local_c + local_10 + param_1,local_10 + param_2);
      if (iVar5 == 0) {
        bVar1 = false;
        break;
      }
      sVar2 = FUN_10009d60();
    }
    if (bVar1) {
      return local_c + param_1;
    }
    sVar2 = FUN_10009d60();
    local_c = local_c + sVar2;
  } while( true );
}


