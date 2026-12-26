
/* ==== FUN_00466d87 @ 00466d87 ==== 
 * signature: bool __stdcall FUN_00466d87(char param_1)
 * body: 00466d87-00466dbc
 */

bool FUN_00466d87(char param_1)

{
  short sVar1;
  bool bVar2;
  short local_2;
  
  sVar1 = FUN_00466d23(param_1 + 0x41,&local_2);
  if (sVar1 == -1) {
    bVar2 = false;
  }
  else {
    bVar2 = (&DAT_005340b0)[sVar1] == '\x02';
  }
  return bVar2;
}


