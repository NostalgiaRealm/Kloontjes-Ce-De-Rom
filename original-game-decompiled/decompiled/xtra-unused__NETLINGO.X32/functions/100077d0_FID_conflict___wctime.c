
/* ==== FID_conflict:__wctime @ 100077d0 ==== 
 * signature: wchar_t * __cdecl FID_conflict:__wctime(time_t * _Time)
 * body: 100077d0-100077ed
 * note: Library Function - Multiple Matches With Different Base Names  __wctime  _ctime  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    __wctime
    _ctime
   
   Library: Visual Studio 1998 Release */

wchar_t * __cdecl FID_conflict___wctime(time_t *_Time)

{
  tm *ptVar1;
  wchar_t *pwVar2;
  
  ptVar1 = _localtime(_Time);
  if (ptVar1 != (tm *)0x0) {
    pwVar2 = FUN_10008ab0(&ptVar1->tm_sec);
    return pwVar2;
  }
  return (wchar_t *)0x0;
}


