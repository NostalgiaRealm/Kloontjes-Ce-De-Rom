
/* ==== FUN_1340_13e0 @ 1340:13e0 ==== 
 * signature: undefined __stdcall16far FUN_1340_13e0(undefined2 param_1, undefined2 param_2)
 * body: 1340:13e0-1340:1427
 */

void __stdcall16far FUN_1340_13e0(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_82;
  undefined1 local_80 [126];
  
  if (DAT_1628_0d3c != 0) {
    LSTRCPY(unaff_CS,param_1,param_2,local_80);
    local_82 = LSTRLEN();
    ESCAPE(0x1778,0,&local_82,unaff_SS,0x250000);
  }
  return;
}


