
/* ==== FUN_1568_0308 @ 1568:0308 ==== 
 * signature: undefined2 __stdcall16far FUN_1568_0308(char param_1, int param_2)
 * body: 1568:0308-1568:032e;1568:0330-1568:0336
 */

undefined2 __stdcall16far FUN_1568_0308(char param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = CHECKMENUITEM(unaff_CS,CONCAT11(4,-(param_1 != '\0') & 8),param_2 + -1);
  if (iVar1 != -1) {
    return 0;
  }
  return 2;
}


