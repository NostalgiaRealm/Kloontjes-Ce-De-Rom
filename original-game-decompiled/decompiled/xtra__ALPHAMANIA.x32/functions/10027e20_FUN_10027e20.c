
/* ==== FUN_10027e20 @ 10027e20 ==== 
 * signature: undefined4 __fastcall FUN_10027e20(streambuf * param_1)
 * body: 10027e20-10027e52
 */

undefined4 __fastcall FUN_10027e20(streambuf *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_100253c0(0x200);
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  streambuf::setb(param_1,pcVar1,pcVar1 + 0x200,1);
  return 1;
}


