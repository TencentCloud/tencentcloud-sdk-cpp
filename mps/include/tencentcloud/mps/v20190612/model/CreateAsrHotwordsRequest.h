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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_CREATEASRHOTWORDSREQUEST_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_CREATEASRHOTWORDSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * CreateAsrHotwords请求参数结构体
                */
                class CreateAsrHotwordsRequest : public AbstractModel
                {
                public:
                    CreateAsrHotwordsRequest();
                    ~CreateAsrHotwordsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>0 临时热词 1 文件热词</p>
                     * @return Type <p>0 临时热词 1 文件热词</p>
                     * 
                     */
                    uint64_t GetType() const;

                    /**
                     * 设置<p>0 临时热词 1 文件热词</p>
                     * @param _type <p>0 临时热词 1 文件热词</p>
                     * 
                     */
                    void SetType(const uint64_t& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>热词库名称</p>
                     * @return Name <p>热词库名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>热词库名称</p>
                     * @param _name <p>热词库名称</p>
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
                     * 获取<p>热词库文本，Type为 0 必选</p>
                     * @return Content <p>热词库文本，Type为 0 必选</p>
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置<p>热词库文本，Type为 0 必选</p>
                     * @param _content <p>热词库文本，Type为 0 必选</p>
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取<p>热词库文件的 base64 的内容（可携带 data URI），Type 为 1 必选</p>
                     * @return FileContent <p>热词库文件的 base64 的内容（可携带 data URI），Type 为 1 必选</p>
                     * 
                     */
                    std::string GetFileContent() const;

                    /**
                     * 设置<p>热词库文件的 base64 的内容（可携带 data URI），Type 为 1 必选</p>
                     * @param _fileContent <p>热词库文件的 base64 的内容（可携带 data URI），Type 为 1 必选</p>
                     * 
                     */
                    void SetFileContent(const std::string& _fileContent);

                    /**
                     * 判断参数 FileContent 是否已赋值
                     * @return FileContent 是否已赋值
                     * 
                     */
                    bool FileContentHasBeenSet() const;

                    /**
                     * 获取<p>上传的文件名</p>
                     * @return FileName <p>上传的文件名</p>
                     * 
                     */
                    std::string GetFileName() const;

                    /**
                     * 设置<p>上传的文件名</p>
                     * @param _fileName <p>上传的文件名</p>
                     * 
                     */
                    void SetFileName(const std::string& _fileName);

                    /**
                     * 判断参数 FileName 是否已赋值
                     * @return FileName 是否已赋值
                     * 
                     */
                    bool FileNameHasBeenSet() const;

                private:

                    /**
                     * <p>0 临时热词 1 文件热词</p>
                     */
                    uint64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>热词库名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>热词库文本，Type为 0 必选</p>
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>热词库文件的 base64 的内容（可携带 data URI），Type 为 1 必选</p>
                     */
                    std::string m_fileContent;
                    bool m_fileContentHasBeenSet;

                    /**
                     * <p>上传的文件名</p>
                     */
                    std::string m_fileName;
                    bool m_fileNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_CREATEASRHOTWORDSREQUEST_H_
