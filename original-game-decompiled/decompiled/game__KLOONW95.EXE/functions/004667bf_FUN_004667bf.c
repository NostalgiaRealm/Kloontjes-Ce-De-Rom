
/* ==== FUN_004667bf @ 004667bf ==== 
 * signature: undefined __stdcall FUN_004667bf(short param_1)
 * body: 004667bf-004667f5
 */

void FUN_004667bf(short param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  (&DAT_00536de0)[iVar2] = 0xffff;
  (&DAT_00536ce0)[iVar2] = 0xffffffff;
  uVar1 = (&DAT_00536e60)[iVar2];
  if (uVar1 != 0) {
    FUN_004a7e1b(uVar1);
    (&DAT_00536e60)[iVar2] = 0;
  }
  return;
}


