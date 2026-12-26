
/* ==== FUN_15c0_9de4 @ 15c0:9de4 ==== 
 * signature: undefined __stdcall16far FUN_15c0_9de4(int param_1)
 * body: 15c0:9de4-15c0:9e32
 */

void __stdcall16far FUN_15c0_9de4(int param_1)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_182 [256];
  undefined1 local_82 [128];
  
  if (param_1 != 0) {
    LOADSTRING(unaff_CS,0x80,local_82,unaff_SS,0x880);
    LOADSTRING(0x1778,0x100,local_182,unaff_SS,0x10);
    MESSAGEBOX(0x1778,0,local_82,unaff_SS,local_182,unaff_SS);
  }
  FUN_1008_76ec();
  return;
}


