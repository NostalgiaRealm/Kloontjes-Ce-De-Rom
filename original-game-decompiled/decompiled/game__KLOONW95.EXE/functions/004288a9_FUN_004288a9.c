
/* ==== FUN_004288a9 @ 004288a9 ==== 
 * signature: undefined __stdcall FUN_004288a9(char * param_1)
 * body: 004288a9-004288dd
 */

void FUN_004288a9(char *param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_005317f8 == '\0';
  iVar1 = FUN_004a7daf();
  if (iVar1 < (int)((-(uint)bVar2 & 0xfffea070) + 110000)) {
    FUN_004287ea(param_1);
    DAT_0052e600 = 0xff94;
  }
  return;
}


