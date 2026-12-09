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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_CREATERESOURCEREQUEST_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_CREATERESOURCEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/oceanus/v20190422/model/ResourceLoc.h>


namespace TencentCloud
{
    namespace Oceanus
    {
        namespace V20190422
        {
            namespace Model
            {
                /**
                * CreateResource请求参数结构体
                */
                class CreateResourceRequest : public AbstractModel
                {
                public:
                    CreateResourceRequest();
                    ~CreateResourceRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>资源位置</p>
                     * @return ResourceLoc <p>资源位置</p>
                     * 
                     */
                    ResourceLoc GetResourceLoc() const;

                    /**
                     * 设置<p>资源位置</p>
                     * @param _resourceLoc <p>资源位置</p>
                     * 
                     */
                    void SetResourceLoc(const ResourceLoc& _resourceLoc);

                    /**
                     * 判断参数 ResourceLoc 是否已赋值
                     * @return ResourceLoc 是否已赋值
                     * 
                     */
                    bool ResourceLocHasBeenSet() const;

                    /**
                     * 获取<p>资源类型。目前只支持 JAR，取值为 1</p>
                     * @return ResourceType <p>资源类型。目前只支持 JAR，取值为 1</p>
                     * 
                     */
                    int64_t GetResourceType() const;

                    /**
                     * 设置<p>资源类型。目前只支持 JAR，取值为 1</p>
                     * @param _resourceType <p>资源类型。目前只支持 JAR，取值为 1</p>
                     * 
                     */
                    void SetResourceType(const int64_t& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>资源描述</p>
                     * @return Remark <p>资源描述</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>资源描述</p>
                     * @param _remark <p>资源描述</p>
                     * 
                     */
                    void SetRemark(const std::string& _remark);

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取<p>资源名称</p>
                     * @return Name <p>资源名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>资源名称</p>
                     * @param _name <p>资源名称</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>资源版本描述</p>
                     * @return ResourceConfigRemark <p>资源版本描述</p>
                     * 
                     */
                    std::string GetResourceConfigRemark() const;

                    /**
                     * 设置<p>资源版本描述</p>
                     * @param _resourceConfigRemark <p>资源版本描述</p>
                     * 
                     */
                    void SetResourceConfigRemark(const std::string& _resourceConfigRemark);

                    /**
                     * 判断参数 ResourceConfigRemark 是否已赋值
                     * @return ResourceConfigRemark 是否已赋值
                     * 
                     */
                    bool ResourceConfigRemarkHasBeenSet() const;

                    /**
                     * 获取<p>目录ID</p>
                     * @return FolderId <p>目录ID</p>
                     * 
                     */
                    std::string GetFolderId() const;

                    /**
                     * 设置<p>目录ID</p>
                     * @param _folderId <p>目录ID</p>
                     * 
                     */
                    void SetFolderId(const std::string& _folderId);

                    /**
                     * 判断参数 FolderId 是否已赋值
                     * @return FolderId 是否已赋值
                     * 
                     */
                    bool FolderIdHasBeenSet() const;

                    /**
                     * 获取<p>工作空间 SerialId</p>
                     * @return WorkSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    std::string GetWorkSpaceId() const;

                    /**
                     * 设置<p>工作空间 SerialId</p>
                     * @param _workSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    void SetWorkSpaceId(const std::string& _workSpaceId);

                    /**
                     * 判断参数 WorkSpaceId 是否已赋值
                     * @return WorkSpaceId 是否已赋值
                     * 
                     */
                    bool WorkSpaceIdHasBeenSet() const;

                private:

                    /**
                     * <p>资源位置</p>
                     */
                    ResourceLoc m_resourceLoc;
                    bool m_resourceLocHasBeenSet;

                    /**
                     * <p>资源类型。目前只支持 JAR，取值为 1</p>
                     */
                    int64_t m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>资源描述</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>资源名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>资源版本描述</p>
                     */
                    std::string m_resourceConfigRemark;
                    bool m_resourceConfigRemarkHasBeenSet;

                    /**
                     * <p>目录ID</p>
                     */
                    std::string m_folderId;
                    bool m_folderIdHasBeenSet;

                    /**
                     * <p>工作空间 SerialId</p>
                     */
                    std::string m_workSpaceId;
                    bool m_workSpaceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_CREATERESOURCEREQUEST_H_
