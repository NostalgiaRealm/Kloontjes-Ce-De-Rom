
/* ==== FUN_10006c60 @ 10006c60 ==== 
 * signature: char __cdecl FUN_10006c60(uint param_1)
 * body: 10006c60-10006c85
 */

char __cdecl FUN_10006c60(uint param_1)

{
  if ((char)param_1 != '\0') {
    return '\0';
  }
  if ((char)(param_1 >> 8) != '\0') {
    return '\b';
  }
  return (-((param_1 & 0xff0000) == 0) & 8U) + 0x10;
}


