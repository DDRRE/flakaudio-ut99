class FlakAudioAllowFull extends Mutator;

var bool bInitialized;

function PostBeginPlay()
{
	if ( !bInitialized )
	{
		bInitialized = True;
		Spawn(class'FlakAudioAllowFullRule');
	}
	Super.PostBeginPlay();
}

defaultproperties
{
}
