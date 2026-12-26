
/* ==== FUN_004a390b @ 004a390b ==== 
 * signature: undefined __stdcall FUN_004a390b(undefined4 * param_1)
 * body: 004a390b-004a3994
 */

void FUN_004a390b(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 local_5f3c [1002];
  char acStackY_4f94 [12];
  undefined4 auStackY_4f88 [33];
  char local_4f04 [12];
  undefined4 auStackY_4ef8 [5048];
  undefined4 uStackY_18;
  
  FUN_00510060();
  *(undefined2 *)((int)param_1 + 2) = 0;
  *(undefined2 *)param_1 = 0;
  uStackY_18 = 0x4a393a;
  FUN_0043ac4b(local_5f3c,*(uint **)(DAT_0052e60a + 8));
  uVar2 = FUN_0043af68((int)local_5f3c);
  cVar1 = (char)uVar2;
  do {
    if (cVar1 != '\0') {
      return;
    }
    uStackY_18 = 0x4a3958;
    FUN_0043af92(local_5f3c,2);
    sVar3 = 6;
    do {
      if (acStackY_4f94[sVar3 * 0x18] != '\0') {
        *param_1 = auStackY_4f88[sVar3 * 6];
        return;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < 0x7e);
    uVar2 = FUN_0043af68((int)local_5f3c);
    cVar1 = (char)uVar2;
  } while( true );
}


