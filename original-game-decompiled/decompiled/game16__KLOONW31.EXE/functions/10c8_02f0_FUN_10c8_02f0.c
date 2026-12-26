
/* ==== FUN_10c8_02f0 @ 10c8:02f0 ==== 
 * signature: bool __stdcall16far FUN_10c8_02f0(char param_1, byte param_2, byte param_3, byte param_4, int param_5, undefined2 param_6)
 * body: 10c8:02f0-10c8:0336
 */

bool __stdcall16far
FUN_10c8_02f0(char param_1,byte param_2,byte param_3,byte param_4,int param_5,undefined2 param_6)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(((uint)param_3 << 5 | (uint)param_4 << 10 | (uint)param_2) * 2 + param_5);
  cVar1 = *pcVar2;
  if (cVar1 == '\0') {
    pcVar2[1] = param_1;
    *pcVar2 = -1;
  }
  return cVar1 == '\0';
}


