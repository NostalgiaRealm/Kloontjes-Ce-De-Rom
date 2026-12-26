
/* ==== FUN_100288aa @ 100288aa ==== 
 * signature: undefined __stdcall FUN_100288aa(void)
 * body: 100288aa-100288ed
 */

void FUN_100288aa(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_100288f9;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_100288ee();
  local_8 = 0xffffffff;
  FUN_10028903();
  *unaff_FS_OFFSET = local_10;
  return;
}


