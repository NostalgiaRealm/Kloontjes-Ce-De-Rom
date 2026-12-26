
/* ==== FUN_15e0_6cce @ 15e0:6cce ==== 
 * signature: undefined __stdcall16far FUN_15e0_6cce(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 15e0:6cce-15e0:6d2a
 */

void __stdcall16far FUN_15e0_6cce(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_35e [520];
  undefined1 local_156 [260];
  undefined1 local_52 [80];
  
  LOADSTRING(unaff_CS,0x50,local_52,unaff_SS,0x880);
  LOADSTRING(0x1778,0x104,local_156,unaff_SS,param_3);
  _WSPRINTF(0x1778,local_35e);
  MESSAGEBOX(0x1778,0x2030,local_52,unaff_SS,local_35e,unaff_SS);
  return;
}


