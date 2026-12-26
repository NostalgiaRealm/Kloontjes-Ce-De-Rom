
/* ==== FUN_0040edec @ 0040edec ==== 
 * signature: undefined4 __stdcall FUN_0040edec(short param_1)
 * body: 0040edec-0040ee16
 */

undefined4 FUN_0040edec(short param_1)

{
  bool bVar1;
  char cVar2;
  undefined3 extraout_var;
  int local_4;
  
  bVar1 = FUN_0040f3a9(param_1,0x4014,&local_4);
  cVar2 = '\0';
  if (CONCAT31(extraout_var,bVar1) != 0) {
    cVar2 = '\x01' - (local_4 == 0);
  }
  return CONCAT31(extraout_var,cVar2);
}


