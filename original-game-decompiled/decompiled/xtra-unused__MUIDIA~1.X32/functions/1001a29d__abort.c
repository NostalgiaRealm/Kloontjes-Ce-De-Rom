
/* ==== _abort @ 1001a29d ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 1001a29d-1001a2a1
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  FUN_1001ba40(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


