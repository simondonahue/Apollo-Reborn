#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

__BEGIN_DECLS

void ApolloSaveImageURLToPhotos(NSURL *url, BOOL isGIF, UIView *sourceView);
void ApolloSaveVideoURLToPhotos(NSURL *videoURL, NSDictionary *mediaMetadata, UIView *sourceView);

__END_DECLS
