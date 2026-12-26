
/* ==== FUN_0046aca2 @ 0046aca2 ==== 
 * signature: undefined __stdcall FUN_0046aca2(void)
 * body: 0046aca2-0046acf0
 */

void FUN_0046aca2(void)

{
  char local_84 [128];
  
  GetProfileStringA(&DAT_00528a3c,s_sLongDate_00528a4c,&DAT_00527088,local_84,0x80);
  if (local_84[0] != '\0') {
    lstrcpyA(&DAT_00536c36,local_84);
    FUN_0046acf1(DAT_005289b4,local_84);
  }
  return;
}


