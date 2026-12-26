
/* ==== FUN_10035870 @ 10035870 ==== 
 * signature: undefined4 __fastcall FUN_10035870(streambuf * param_1)
 * body: 10035870-100358a2
 */

undefined4 __fastcall FUN_10035870(streambuf *param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_100324a0(0x200);
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  streambuf::setb(param_1,pcVar1,pcVar1 + 0x200,1);
  return 1;
}


