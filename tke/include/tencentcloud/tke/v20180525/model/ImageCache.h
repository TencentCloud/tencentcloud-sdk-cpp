/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_TKE_V20180525_MODEL_IMAGECACHE_H_
#define TENCENTCLOUD_TKE_V20180525_MODEL_IMAGECACHE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tke/v20180525/model/ImageCacheEvent.h>
#include <tencentcloud/tke/v20180525/model/ImageRegistryCredential.h>
#include <tencentcloud/tke/v20180525/model/Tag.h>
#include <tencentcloud/tke/v20180525/model/ImageCacheSizeRange.h>


namespace TencentCloud
{
    namespace Tke
    {
        namespace V20180525
        {
            namespace Model
            {
                /**
                * 镜像缓存的信息
                */
                class ImageCache : public AbstractModel
                {
                public:
                    ImageCache();
                    ~ImageCache() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>镜像缓存Id</p>
                     * @return ImageCacheId <p>镜像缓存Id</p>
                     * 
                     */
                    std::string GetImageCacheId() const;

                    /**
                     * 设置<p>镜像缓存Id</p>
                     * @param _imageCacheId <p>镜像缓存Id</p>
                     * 
                     */
                    void SetImageCacheId(const std::string& _imageCacheId);

                    /**
                     * 判断参数 ImageCacheId 是否已赋值
                     * @return ImageCacheId 是否已赋值
                     * 
                     */
                    bool ImageCacheIdHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存名称</p>
                     * @return ImageCacheName <p>镜像缓存名称</p>
                     * 
                     */
                    std::string GetImageCacheName() const;

                    /**
                     * 设置<p>镜像缓存名称</p>
                     * @param _imageCacheName <p>镜像缓存名称</p>
                     * 
                     */
                    void SetImageCacheName(const std::string& _imageCacheName);

                    /**
                     * 判断参数 ImageCacheName 是否已赋值
                     * @return ImageCacheName 是否已赋值
                     * 
                     */
                    bool ImageCacheNameHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存大小。单位：GiB</p>
                     * @return ImageCacheSize <p>镜像缓存大小。单位：GiB</p>
                     * 
                     */
                    uint64_t GetImageCacheSize() const;

                    /**
                     * 设置<p>镜像缓存大小。单位：GiB</p>
                     * @param _imageCacheSize <p>镜像缓存大小。单位：GiB</p>
                     * 
                     */
                    void SetImageCacheSize(const uint64_t& _imageCacheSize);

                    /**
                     * 判断参数 ImageCacheSize 是否已赋值
                     * @return ImageCacheSize 是否已赋值
                     * 
                     */
                    bool ImageCacheSizeHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存包含的镜像列表</p>
                     * @return Images <p>镜像缓存包含的镜像列表</p>
                     * 
                     */
                    std::vector<std::string> GetImages() const;

                    /**
                     * 设置<p>镜像缓存包含的镜像列表</p>
                     * @param _images <p>镜像缓存包含的镜像列表</p>
                     * 
                     */
                    void SetImages(const std::vector<std::string>& _images);

                    /**
                     * 判断参数 Images 是否已赋值
                     * @return Images 是否已赋值
                     * 
                     */
                    bool ImagesHasBeenSet() const;

                    /**
                     * 获取<p>创建时间</p>
                     * @return CreationTime <p>创建时间</p>
                     * 
                     */
                    std::string GetCreationTime() const;

                    /**
                     * 设置<p>创建时间</p>
                     * @param _creationTime <p>创建时间</p>
                     * 
                     */
                    void SetCreationTime(const std::string& _creationTime);

                    /**
                     * 判断参数 CreationTime 是否已赋值
                     * @return CreationTime 是否已赋值
                     * 
                     */
                    bool CreationTimeHasBeenSet() const;

                    /**
                     * 获取<p>到期时间</p>
                     * @return ExpireDateTime <p>到期时间</p>
                     * 
                     */
                    std::string GetExpireDateTime() const;

                    /**
                     * 设置<p>到期时间</p>
                     * @param _expireDateTime <p>到期时间</p>
                     * 
                     */
                    void SetExpireDateTime(const std::string& _expireDateTime);

                    /**
                     * 判断参数 ExpireDateTime 是否已赋值
                     * @return ExpireDateTime 是否已赋值
                     * 
                     */
                    bool ExpireDateTimeHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存事件信息</p>
                     * @return Events <p>镜像缓存事件信息</p>
                     * 
                     */
                    std::vector<ImageCacheEvent> GetEvents() const;

                    /**
                     * 设置<p>镜像缓存事件信息</p>
                     * @param _events <p>镜像缓存事件信息</p>
                     * 
                     */
                    void SetEvents(const std::vector<ImageCacheEvent>& _events);

                    /**
                     * 判断参数 Events 是否已赋值
                     * @return Events 是否已赋值
                     * 
                     */
                    bool EventsHasBeenSet() const;

                    /**
                     * 获取<p>最新一次匹配到镜像缓存的时间</p>
                     * @return LastMatchedTime <p>最新一次匹配到镜像缓存的时间</p>
                     * 
                     */
                    std::string GetLastMatchedTime() const;

                    /**
                     * 设置<p>最新一次匹配到镜像缓存的时间</p>
                     * @param _lastMatchedTime <p>最新一次匹配到镜像缓存的时间</p>
                     * 
                     */
                    void SetLastMatchedTime(const std::string& _lastMatchedTime);

                    /**
                     * 判断参数 LastMatchedTime 是否已赋值
                     * @return LastMatchedTime 是否已赋值
                     * 
                     */
                    bool LastMatchedTimeHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存对应的快照Id</p>
                     * @return SnapshotId <p>镜像缓存对应的快照Id</p>
                     * 
                     */
                    std::string GetSnapshotId() const;

                    /**
                     * 设置<p>镜像缓存对应的快照Id</p>
                     * @param _snapshotId <p>镜像缓存对应的快照Id</p>
                     * 
                     */
                    void SetSnapshotId(const std::string& _snapshotId);

                    /**
                     * 判断参数 SnapshotId 是否已赋值
                     * @return SnapshotId 是否已赋值
                     * 
                     */
                    bool SnapshotIdHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存状态，可能取值：<br>Pending：创建中<br>Ready：创建完成<br>Failed：创建失败<br>Updating：更新中<br>UpdateFailed：更新失败<br>只有状态为Ready时，才能正常使用镜像缓存</p>
                     * @return Status <p>镜像缓存状态，可能取值：<br>Pending：创建中<br>Ready：创建完成<br>Failed：创建失败<br>Updating：更新中<br>UpdateFailed：更新失败<br>只有状态为Ready时，才能正常使用镜像缓存</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>镜像缓存状态，可能取值：<br>Pending：创建中<br>Ready：创建完成<br>Failed：创建失败<br>Updating：更新中<br>UpdateFailed：更新失败<br>只有状态为Ready时，才能正常使用镜像缓存</p>
                     * @param _status <p>镜像缓存状态，可能取值：<br>Pending：创建中<br>Ready：创建完成<br>Failed：创建失败<br>Updating：更新中<br>UpdateFailed：更新失败<br>只有状态为Ready时，才能正常使用镜像缓存</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存保留时间天数，过期将会自动清理，默认为0，永不过期。</p>
                     * @return RetentionDays <p>镜像缓存保留时间天数，过期将会自动清理，默认为0，永不过期。</p>
                     * 
                     */
                    uint64_t GetRetentionDays() const;

                    /**
                     * 设置<p>镜像缓存保留时间天数，过期将会自动清理，默认为0，永不过期。</p>
                     * @param _retentionDays <p>镜像缓存保留时间天数，过期将会自动清理，默认为0，永不过期。</p>
                     * 
                     */
                    void SetRetentionDays(const uint64_t& _retentionDays);

                    /**
                     * 判断参数 RetentionDays 是否已赋值
                     * @return RetentionDays 是否已赋值
                     * 
                     */
                    bool RetentionDaysHasBeenSet() const;

                    /**
                     * 获取<p>镜像拉取凭证</p>
                     * @return ImageRegistryCredentials <p>镜像拉取凭证</p>
                     * 
                     */
                    std::vector<ImageRegistryCredential> GetImageRegistryCredentials() const;

                    /**
                     * 设置<p>镜像拉取凭证</p>
                     * @param _imageRegistryCredentials <p>镜像拉取凭证</p>
                     * 
                     */
                    void SetImageRegistryCredentials(const std::vector<ImageRegistryCredential>& _imageRegistryCredentials);

                    /**
                     * 判断参数 ImageRegistryCredentials 是否已赋值
                     * @return ImageRegistryCredentials 是否已赋值
                     * 
                     */
                    bool ImageRegistryCredentialsHasBeenSet() const;

                    /**
                     * 获取<p>腾讯云标签</p>
                     * @return Tags <p>腾讯云标签</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>腾讯云标签</p>
                     * @param _tags <p>腾讯云标签</p>
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存类型</p>
                     * @return ImageCacheType <p>镜像缓存类型</p>
                     * 
                     */
                    std::string GetImageCacheType() const;

                    /**
                     * 设置<p>镜像缓存类型</p>
                     * @param _imageCacheType <p>镜像缓存类型</p>
                     * 
                     */
                    void SetImageCacheType(const std::string& _imageCacheType);

                    /**
                     * 判断参数 ImageCacheType 是否已赋值
                     * @return ImageCacheType 是否已赋值
                     * 
                     */
                    bool ImageCacheTypeHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存所属snapshotter类型</p>
                     * @return Snapshotter <p>镜像缓存所属snapshotter类型</p>
                     * 
                     */
                    std::string GetSnapshotter() const;

                    /**
                     * 设置<p>镜像缓存所属snapshotter类型</p>
                     * @param _snapshotter <p>镜像缓存所属snapshotter类型</p>
                     * 
                     */
                    void SetSnapshotter(const std::string& _snapshotter);

                    /**
                     * 判断参数 Snapshotter 是否已赋值
                     * @return Snapshotter 是否已赋值
                     * 
                     */
                    bool SnapshotterHasBeenSet() const;

                    /**
                     * 获取<p>镜像缓存盘的动态容量区间</p>
                     * @return ImageCacheSizeRange <p>镜像缓存盘的动态容量区间</p>
                     * 
                     */
                    ImageCacheSizeRange GetImageCacheSizeRange() const;

                    /**
                     * 设置<p>镜像缓存盘的动态容量区间</p>
                     * @param _imageCacheSizeRange <p>镜像缓存盘的动态容量区间</p>
                     * 
                     */
                    void SetImageCacheSizeRange(const ImageCacheSizeRange& _imageCacheSizeRange);

                    /**
                     * 判断参数 ImageCacheSizeRange 是否已赋值
                     * @return ImageCacheSizeRange 是否已赋值
                     * 
                     */
                    bool ImageCacheSizeRangeHasBeenSet() const;

                    /**
                     * 获取<p>SnapshotId 对应的源盘容量</p><p>单位：GiB</p>
                     * @return SnapshotDiskSize <p>SnapshotId 对应的源盘容量</p><p>单位：GiB</p>
                     * 
                     */
                    uint64_t GetSnapshotDiskSize() const;

                    /**
                     * 设置<p>SnapshotId 对应的源盘容量</p><p>单位：GiB</p>
                     * @param _snapshotDiskSize <p>SnapshotId 对应的源盘容量</p><p>单位：GiB</p>
                     * 
                     */
                    void SetSnapshotDiskSize(const uint64_t& _snapshotDiskSize);

                    /**
                     * 判断参数 SnapshotDiskSize 是否已赋值
                     * @return SnapshotDiskSize 是否已赋值
                     * 
                     */
                    bool SnapshotDiskSizeHasBeenSet() const;

                    /**
                     * 获取<p>SnapshotId 对应的快照实际占用量</p><p>单位：MiB</p>
                     * @return SnapshotUsedSizeMiB <p>SnapshotId 对应的快照实际占用量</p><p>单位：MiB</p>
                     * 
                     */
                    uint64_t GetSnapshotUsedSizeMiB() const;

                    /**
                     * 设置<p>SnapshotId 对应的快照实际占用量</p><p>单位：MiB</p>
                     * @param _snapshotUsedSizeMiB <p>SnapshotId 对应的快照实际占用量</p><p>单位：MiB</p>
                     * 
                     */
                    void SetSnapshotUsedSizeMiB(const uint64_t& _snapshotUsedSizeMiB);

                    /**
                     * 判断参数 SnapshotUsedSizeMiB 是否已赋值
                     * @return SnapshotUsedSizeMiB 是否已赋值
                     * 
                     */
                    bool SnapshotUsedSizeMiBHasBeenSet() const;

                private:

                    /**
                     * <p>镜像缓存Id</p>
                     */
                    std::string m_imageCacheId;
                    bool m_imageCacheIdHasBeenSet;

                    /**
                     * <p>镜像缓存名称</p>
                     */
                    std::string m_imageCacheName;
                    bool m_imageCacheNameHasBeenSet;

                    /**
                     * <p>镜像缓存大小。单位：GiB</p>
                     */
                    uint64_t m_imageCacheSize;
                    bool m_imageCacheSizeHasBeenSet;

                    /**
                     * <p>镜像缓存包含的镜像列表</p>
                     */
                    std::vector<std::string> m_images;
                    bool m_imagesHasBeenSet;

                    /**
                     * <p>创建时间</p>
                     */
                    std::string m_creationTime;
                    bool m_creationTimeHasBeenSet;

                    /**
                     * <p>到期时间</p>
                     */
                    std::string m_expireDateTime;
                    bool m_expireDateTimeHasBeenSet;

                    /**
                     * <p>镜像缓存事件信息</p>
                     */
                    std::vector<ImageCacheEvent> m_events;
                    bool m_eventsHasBeenSet;

                    /**
                     * <p>最新一次匹配到镜像缓存的时间</p>
                     */
                    std::string m_lastMatchedTime;
                    bool m_lastMatchedTimeHasBeenSet;

                    /**
                     * <p>镜像缓存对应的快照Id</p>
                     */
                    std::string m_snapshotId;
                    bool m_snapshotIdHasBeenSet;

                    /**
                     * <p>镜像缓存状态，可能取值：<br>Pending：创建中<br>Ready：创建完成<br>Failed：创建失败<br>Updating：更新中<br>UpdateFailed：更新失败<br>只有状态为Ready时，才能正常使用镜像缓存</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>镜像缓存保留时间天数，过期将会自动清理，默认为0，永不过期。</p>
                     */
                    uint64_t m_retentionDays;
                    bool m_retentionDaysHasBeenSet;

                    /**
                     * <p>镜像拉取凭证</p>
                     */
                    std::vector<ImageRegistryCredential> m_imageRegistryCredentials;
                    bool m_imageRegistryCredentialsHasBeenSet;

                    /**
                     * <p>腾讯云标签</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>镜像缓存类型</p>
                     */
                    std::string m_imageCacheType;
                    bool m_imageCacheTypeHasBeenSet;

                    /**
                     * <p>镜像缓存所属snapshotter类型</p>
                     */
                    std::string m_snapshotter;
                    bool m_snapshotterHasBeenSet;

                    /**
                     * <p>镜像缓存盘的动态容量区间</p>
                     */
                    ImageCacheSizeRange m_imageCacheSizeRange;
                    bool m_imageCacheSizeRangeHasBeenSet;

                    /**
                     * <p>SnapshotId 对应的源盘容量</p><p>单位：GiB</p>
                     */
                    uint64_t m_snapshotDiskSize;
                    bool m_snapshotDiskSizeHasBeenSet;

                    /**
                     * <p>SnapshotId 对应的快照实际占用量</p><p>单位：MiB</p>
                     */
                    uint64_t m_snapshotUsedSizeMiB;
                    bool m_snapshotUsedSizeMiBHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TKE_V20180525_MODEL_IMAGECACHE_H_
