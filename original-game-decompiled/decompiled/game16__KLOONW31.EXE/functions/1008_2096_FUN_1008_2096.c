
/* ==== FUN_1008_2096 @ 1008:2096 ==== 
 * signature: bool __cdecl16near FUN_1008_2096(undefined1 param_1)
 * body: 1008:2096-1008:20d0;1008:20d2-1008:20d7
 */

bool __cdecl16near FUN_1008_2096(undefined1 param_1)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined2 local_26 [3];
  undefined2 local_20;
  undefined2 local_1e [7];
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_a;
  
  local_f = 0x1c;
  local_a = param_1;
  local_26[0] = 0;
  local_20 = 0;
  uVar1 = FUN_1008_3efc((undefined1 *)CONCAT22(unaff_SS,&local_10),
                        (undefined2 *)CONCAT22(unaff_SS,local_1e),
                        (undefined2 *)CONCAT22(unaff_SS,local_26));
  return (uVar1 & 0xff) != 0xff;
}


