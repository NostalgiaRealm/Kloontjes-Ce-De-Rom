
/* ==== FUN_1568_02c0 @ 1568:02c0 ==== 
 * signature: undefined2 __stdcall16far FUN_1568_02c0(char param_1, int param_2)
 * body: 1568:02c0-1568:02ec
 */

undefined2 __stdcall16far FUN_1568_02c0(char param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = ENABLEMENUITEM(unaff_CS,CONCAT11(4,-(param_1 == '\0') & 3),param_2 + -1);
  if (iVar1 != -1) {
    return 0;
  }
  return 2;
}


