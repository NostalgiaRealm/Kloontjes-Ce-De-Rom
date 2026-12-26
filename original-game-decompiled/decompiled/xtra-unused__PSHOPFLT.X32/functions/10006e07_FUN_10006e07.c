
/* ==== FUN_10006e07 @ 10006e07 ==== 
 * signature: bool __stdcall FUN_10006e07(void)
 * body: 10006e07-10006e82
 */

bool FUN_10006e07(void)

{
  bool local_8;
  
  local_8 = false;
  if (DAT_1001b248 == 0) {
    local_8 = DAT_1001e018 != 0;
  }
  else if (DAT_1001b248 == 1) {
    if (DAT_1001e020 == 0) {
      local_8 = false;
    }
    else {
      local_8 = true;
    }
  }
  return local_8;
}


