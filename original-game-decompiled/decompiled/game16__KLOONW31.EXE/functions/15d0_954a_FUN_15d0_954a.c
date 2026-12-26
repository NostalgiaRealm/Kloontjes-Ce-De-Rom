
/* ==== FUN_15d0_954a @ 15d0:954a ==== 
 * signature: undefined __stdcall16far FUN_15d0_954a(char param_1, char param_2, byte * param_3)
 * body: 15d0:954a-15d0:959a
 */

void __stdcall16far FUN_15d0_954a(char param_1,char param_2,byte *param_3)

{
  byte bVar1;
  undefined1 local_6;
  
  if (param_1 == '\0') {
    bVar1 = 1;
    for (; param_2 != '\0'; param_2 = param_2 + -1) {
      bVar1 = bVar1 * '\x02';
    }
    local_6 = *param_3 & ~bVar1;
  }
  else {
    local_6 = 1;
    for (; param_2 != '\0'; param_2 = param_2 + -1) {
      local_6 = local_6 * '\x02';
    }
    local_6 = *param_3 | local_6;
  }
  *param_3 = local_6;
  return;
}


