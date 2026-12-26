
/* ==== FUN_0048fce4 @ 0048fce4 ==== 
 * signature: undefined __stdcall FUN_0048fce4(void)
 * body: 0048fce4-0048fd34
 */

void FUN_0048fce4(void)

{
  uint *puVar1;
  int local_8;
  int local_4;
  
  puVar1 = DAT_00534a4a;
  if ((DAT_00534a4a != (uint *)0x0) || (0 < DAT_00534a4e)) {
    local_4 = DAT_00534a4e;
    DAT_00534a4a = (uint *)0x0;
    DAT_00534a4e = -1;
    local_8 = 4;
    FUN_0048fd35(4,&local_8,puVar1);
  }
  return;
}


